// name: LoadChunkColor  // src: FO4_PDB (order: between 1402a8440 and 1402a8a80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 572, here 806)
// sub_1402a8740: loads NiColorData keys and creates interpolator
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiColorInterpolator.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
#include "types/NiColorData.h"

namespace {
// Struct_1402a8740_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a8740_a1_el {
    unsigned char unk00[0x14];  // 00
};
}
struct MemoryManager;
struct NiColorData;
struct NiObject;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" char* NiLinColorKey_ctor(char* self);  // 1402a8ae0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" long long NiColorData_ReplaceAnim(NiColorData* self, void* pkKeys, int uiNumKeys, int eType);  // 140f61f60
extern "C" NiColorInterpolator* NiColorInterpolator_ctor_626e0(void** self, void* colorData);  // 140f626e0

extern "C" char vtbl_14181fb48[];
extern "C" unsigned int DAT_1431a5804;
extern "C" unsigned int DAT_1431a580c;
extern "C" char DAT_1431cc630[];
extern "C" char DAT_1431db5d0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct ColorKey {
    char data[0x14];
    ColorKey() {
        NiLinColorKey_ctor(data);
    }
    ~ColorKey() {}
    static void* operator new[](size_t size) {
        return MMAlloc(size);
    }
    static void operator delete[](void*) noexcept {}
};

struct NiColorDataObj {
    void* vftable;
    volatile long refCount;
    int pad0C;
    int unk10;
    int pad14;
    void* unk18;
    int unk20;
    char unk24;
    char pad25[3];

    __forceinline NiColorDataObj() {
        NiObject_ctor((NiObject*)&vftable);
        vftable = vtbl_14181fb48;
        unk10 = 0;
        unk18 = nullptr;
        unk20 = 0;
        unk24 = 0;
    }

    static void* operator new(size_t size) {
        return MMAlloc(size);
    }
    static void operator delete(void*) noexcept {}
};

struct InterpObj {
    void* data[7];
    __forceinline InterpObj(void* a2) {
        NiColorInterpolator_ctor_626e0(data, a2);
    }
    static void* operator new(size_t size) {
        return MMAlloc(size);
    }
    static void operator delete(void*) noexcept {}
};

}  // namespace

// Reads 'keyCount' 20-byte color keys from the file; if compareFirst is set, dedupes against refKey.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1402a8740(TESFile* file /* src: GUESS (medium) */,
                               unsigned int* keyCount /* src: GUESS (medium) */,
                               bool compareFirst /* src: GUESS (low) */,
                               float* refKey /* src: GUESS (low) */) {
    ScrapBuf buf(0x14ULL * *keyCount);  // src: GUESS (medium) raw key read buffer
    file->ReadData((void*)buf.ptr, 0x14 * *keyCount);

    void* interpObj = nullptr;  // src: GUESS (medium) return value
    float* srcKeys = (float*)buf.ptr;  // src: GUESS (medium)
    unsigned int newCount;  // src: GUESS (medium)

    if (compareFirst) {
        newCount = *keyCount;
        if (newCount == 2) {
            float refKeyFirst = refKey[0];
            float refKeySecond, c2, c3;
            if (refKeyFirst == srcKeys[1] &&
                (refKeySecond = refKey[1], refKeySecond == srcKeys[2]) &&
                (c2 = refKey[2], c2 == srcKeys[3]) &&
                (c3 = refKey[3], c3 == srcKeys[4]) &&
                refKeyFirst == srcKeys[6] &&
                refKeySecond == srcKeys[7] &&
                c2 == srcKeys[8] &&
                c3 == srcKeys[9]) {
                *keyCount = 0;
                newCount = 0;
            } else {
                newCount = 2;
            }
        }
    } else {
        *keyCount = 1;
        newCount = 1;
    }

    if (newCount != 0) {
        char* dstKeys;  // src: GUESS (medium)
        unsigned int usedKeys = g_BSGraphics_InitializeGlobalTables_index_2;  // src: GUESS (medium) key pool fill
        if (newCount + usedKeys <= 0x2D5) {
            dstKeys = (char*)&((Struct_1402a8740_a1_el*)g_StaticInit_ImageSpaceModifierBlocks_data)[usedKeys];
            g_BSGraphics_InitializeGlobalTables_index_2 = newCount + usedKeys;
        } else {
            dstKeys = (char*)(new ColorKey[newCount]);
            srcKeys = (float*)buf.ptr;
        }

        size_t copyBytes = 0x14ULL * *keyCount;  // src: GUESS (medium)
        crt_memcpy_s_0c240(dstKeys, copyBytes, srcKeys, copyBytes);

        if (file->isBigEndian) {
            unsigned int i = 0;
            if ((0x14ULL * *keyCount) >> 2 != 0) {
                size_t idx = 0;
                do {
                    ((unsigned int*)dstKeys)[idx] = _byteswap_ulong(((unsigned int*)dstKeys)[idx]);
                    ++i;
                    idx = i;
                } while (idx < (0x14ULL * *keyCount) >> 2);
            }
        }

        NiColorDataObj* colorData;  // src: GUESS (medium)
        unsigned int usedData = g_BSGraphics_InitializeGlobalTables_count_2;  // src: GUESS (medium) object pool fill
        if (usedData < 0x111) {
            colorData = (NiColorDataObj*)&((NiColorData*)g_NiColorData)[usedData];
            _InterlockedIncrement(&colorData->refCount);
            ++g_BSGraphics_InitializeGlobalTables_count_2;
        } else {
            colorData = new NiColorDataObj();
        }

        NiColorData_ReplaceAnim((NiColorData*)colorData, dstKeys, *keyCount, 1);
        interpObj = new InterpObj(colorData);
    }

    return interpObj;  // src: GUESS (low)
}
