// name: BSJobs::GetCPUInfo  // src: FO4_PDB (BSJobs::GetCPUInfo, string sim 0.74)
// Query the CPU topology via kernel32!GetLogicalProcessorInformation (resolved at run time):
// counts packages / cores / logical processors / NUMA nodes and records L1-L3 cache
// descriptors into a 0x40-byte info block. Returns false if the API is missing or fails.
#include "types/MemoryManager.h"
#include <windows.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" MemoryManager DAT_14369a810;  // MemoryManager
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140ebb8c0_info_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebb8c0_info_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ebb8c0_info_el) == 0x10, "Struct_140ebb8c0_info_el layout");
}
extern "C" int DAT_14369ac98;  // MemoryManager init-once state
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope() { *slot = old; }
};

struct CacheInfo {
    int count;  // +0
    int associativity;  // +4
    int lineSize;  // +8
    int size;  // +C
};

struct CpuInfo {
    int packages;                       // +0x00
    int cores;                          // +0x04
    int logical;                        // +0x08
    int numaNodes;                      // +0x0C
    CacheInfo cache[3];                 // +0x10 (index = level - 1)
};

typedef BOOL(WINAPI* GLPI_t)(PSYSTEM_LOGICAL_PROCESSOR_INFORMATION, PDWORD);

__forceinline void MMEnsure() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}

__forceinline DWORD CountSetBits(ULONG_PTR mask) {
    DWORD lshift = sizeof(ULONG_PTR) * 8 - 1;
    DWORD n = 0;
    ULONG_PTR test = (ULONG_PTR)1 << lshift;
    for (DWORD i = 0; i <= lshift; ++i) {
        n += (mask & test) ? 1 : 0;
        test /= 2;
    }
    return n;
}

}  // namespace

extern "C" bool sub_140ebb8c0(CpuInfo* info) {
    TagScope tag(0x59);
    PSYSTEM_LOGICAL_PROCESSOR_INFORMATION buf = 0;
    DWORD len = 0;
    DWORD offset = 0;
    info->packages = 0;
    info->cores = 0;
    info->logical = 0;
    info->numaNodes = 0;
    info->cache[0].count = 0;
    info->cache[0].associativity = 0;
    info->cache[0].lineSize = 0;
    info->cache[0].size = 0;
    info->cache[1].count = 0;
    info->cache[1].associativity = 0;
    info->cache[1].lineSize = 0;
    info->cache[1].size = 0;
    info->cache[2].count = 0;
    info->cache[2].associativity = 0;
    info->cache[2].lineSize = 0;
    info->cache[2].size = 0;

    GLPI_t glpi = (GLPI_t)GetProcAddress(GetModuleHandleA("kernel32"), "GetLogicalProcessorInformation");
    if (!glpi)
        return false;

    while (!glpi(buf, &len)) {
        if (GetLastError() != ERROR_INSUFFICIENT_BUFFER)
            return false;
        if (buf) {
            MMEnsure();
            MemoryManager_Instance_cbuffer.Deallocate(buf, 0);
        }
        size_t sz = len;
        MMEnsure();
        buf = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }

    PSYSTEM_LOGICAL_PROCESSOR_INFORMATION p = buf;
    while (offset + sizeof(SYSTEM_LOGICAL_PROCESSOR_INFORMATION) <= len) {
        switch (p->Relationship) {
        case RelationProcessorCore:
            ++info->cores;
            info->logical += CountSetBits(p->ProcessorMask);
            break;
        case RelationNumaNode:
            ++info->numaNodes;
            break;
        case RelationCache: {
            unsigned char level = p->Cache.Level;
            if ((unsigned char)(level - 1) <= 2) {
                CacheInfo* c = (CacheInfo*)((Struct_140ebb8c0_info_el*)info)[(size_t)level].unk00;
                if (c->count <= 0) {
                    c->associativity = p->Cache.Associativity;
                    c->lineSize = p->Cache.LineSize;
                    c->size = p->Cache.Size;
                } else {
                    c->count = c->count + 1;
                }
            }
            break;
        }
        case RelationProcessorPackage:
            ++info->packages;
            break;
        }
        offset += sizeof(SYSTEM_LOGICAL_PROCESSOR_INFORMATION);
        ++p;
    }

    MMEnsure();
    MemoryManager_Instance_cbuffer.Deallocate(buf, 0);
    return true;
}
