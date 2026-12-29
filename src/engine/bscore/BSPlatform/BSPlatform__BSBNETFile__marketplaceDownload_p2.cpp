// BSPlatform__BSBNETFile__marketplaceDownload: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSBNETFile__marketplaceDownload.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPlatform__BSBNETFile__marketplaceDownload.cpp.
#include "types/BSPlatform__BSBNETFile__marketplaceDownload.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSPlatform__BSBNETFile__download;
// Opaque_1412948f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412948f0_a3;
namespace {
struct MemoryManager;
}
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, void* once);  // 140cde810
extern "C" void BSPlatform_BSBNETFile_download_Clear(BSPlatform__BSBNETFile__download* self, bool a2, void* a3, unsigned long long a4);  // 141292e50
extern "C" int crt_memcpy_s_96c70(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141296c70
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" const char DAT_141b58020[];
namespace {

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, p, false);
}

struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;

    __forceinline void SetEmpty() {
        const char* src = str_Empty_19;
        uint32_t copyLen = 0;
        char* oldData = data;
        uint16_t curCap = cap;
        char* dst = oldData;
        char* newData = oldData;
        uint32_t need = 1;
        if (curCap < 1) {
            newData = static_cast<char*>(MMAlloc(1));
            data = newData;
            curCap = newData ? 1 : 0;
            cap = curCap;
            if (curCap < need) {
                need = curCap;
            }
            dst = newData;
            if (!need) {
                copyLen = need - 1;
            }
        }
        if (dst) {
            if (curCap < 1) {
                len = 0;
            } else {
                if (dst > src && dst <= src + copyLen) {
                    crt_memmove_s_0c1d0(dst, curCap, src, copyLen);
                } else if (dst != src) {
                    crt_memcpy_s_96c70(dst, curCap, src, copyLen);
                }
                data[copyLen] = 0;
                uint16_t newLen = 0xFFFF;
                if (copyLen <= 0xFFFF) {
                    newLen = copyLen;
                }
                len = newLen;
                newData = data;
            }
            if (oldData != newData && oldData) {
                MMFree(oldData);
            }
        }
    }

    __forceinline BSString() {
        SetEmpty();
    }

    ~BSString() {
        if (data) {
            MMFree(data);
            data = nullptr;
        }
    }
};

struct BaseWrap {
    char pad[0x80];
    __forceinline BaseWrap(bool a2, char* a3, unsigned long long a4) {
        BSPlatform_BSBNETFile_download_Clear((BSPlatform__BSBNETFile__download*)this, a2, a3, a4);
    }
    ~BaseWrap() {}
};

struct TargetObj : BaseWrap {
    BSString s80;
    BSString s90;
    BSString sA0;

    __forceinline TargetObj(bool a2, char* a3, unsigned long long a4)
        : BaseWrap(a2, a3, a4), s80(), s90(), sA0() {}
};

}

// sub_1412948f0  name: BSPlatform__BSBNETFile__marketplaceDownload::Ctor  // src: GUESS (confidence: low) (placement-new constructor; calls base init at offset 0, then SetEmpty on BSStrings at +0x80/+0x90/+0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1412948f0: initializes base (sub_141292e50) and sets three BSString members (+0x80, +0x90, +0xA0) to "".
void BSPlatform__BSBNETFile__marketplaceDownload::Ctor(bool shouldFree /* src: GUESS (low) */, void* a3__p, u64 a4) {
    SKD_FN(1412948f0);
    char* object = (char*)this;
    Opaque_1412948f0_a3* source = (Opaque_1412948f0_a3*)a3__p;
    __assume(object != nullptr);
    new (object) TargetObj(shouldFree, (char*)source, a4);
}
