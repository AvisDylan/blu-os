//
// Created by dylan on 14/07/2026.
//

#ifndef BLU_OS_VIRTUALMEMORYMANAGER_H
#define BLU_OS_VIRTUALMEMORYMANAGER_H

#include <arch/x86/i386/mmu/physicalmemorymanager.h>
#include <stdint.h>

#define PAGE_PRESENT 0x1
#define PAGE_WRITE 0x2
#define PAGE_USER 0x4

#define TEMP_PD_VIRT 0xFF7FE000
#define TEMP_PT_VIRT 0xFF7FF000

void initVirtualMemoryManager();

void mapPage(uint32_t virtualAddress, uint32_t physicalAddress, uint32_t flags);

void unmapPage(uint32_t virtualAddress);

physical_addr_t getPhysicalAddress(uint32_t virtualAddress);

physical_addr_t getCurrentPageDirectory(void);

void pageDirectorySwitch(physical_addr_t pdPhys);

physical_addr_t pageDirectoryCopy(physical_addr_t srcPdPhys);

void pageDirectoryDestroy(physical_addr_t pdPhys);

#endif // BLU_OS_VIRTUALMEMORYMANAGER_H
