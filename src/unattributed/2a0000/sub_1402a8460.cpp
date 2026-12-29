// name: LoadChunk  // src: FO4_PDB (order: between 1402a8440 and 1402a8a80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 496, here 725)
// sub_1402a8460: reads float key data from stream and constructs an interpolator/float data object
#include "types/NiObject.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/NiFloatInterpolator.h"
#include "types/TESFile.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
#include "types/NiFloatData.h"

namespace {
// Struct_1402a8460_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a8460_a1_el {
    unsigned char unk00[0x8];  // 00
};
}
struct MemoryManager;
struct NiFloatData;
struct NiFloatInterpolator;
struct NiObject;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" char* NiLinFloatKey_ctor(char* self);  // 1402a8af0
extern "C" void dtor_1402a8bb0(void* self);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void NiFloatData_ReplaceAnim(NiFloatData* self, void* pkKeys, int uiNumKeys, int eType);  // 140f60d00
extern "C" NiFloatInterpolator* NiFloatInterpolator_ctor_615f0(NiFloatInterpolator* self, NiFloatData* pkFloatData);  // 140f615f0

extern "C" void* vtbl_14181fa18[];
extern "C" unsigned int DAT_1431a5800;
extern "C" unsigned int DAT_1431a5808;
extern "C" char DAT_1431a5b20[];
extern "C" char DAT_1431cf0e0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* mm_alloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct KeyElem {
    char data[8];
    KeyElem() {
        NiLinFloatKey_ctor(data);
    }
    ~KeyElem() {
        dtor_1402a8bb0(data);
    }
    static void* operator new[](size_t size) {
        return mm_alloc(size);
    }
    static void operator delete[](void*) noexcept {}
};

struct FloatDataObj {
    void* vftable;
    volatile long refCount;
    int pad0C;
    unsigned int unk10;
    int pad14;
    unsigned long long unk18;
    unsigned int unk20;
    unsigned char unk24;
    char pad25[3];

    __forceinline FloatDataObj() {
        NiObject_ctor((NiObject*)&vftable);
        vftable = vtbl_14181fa18;
        unk10 = 0;
        unk18 = 0;
        unk20 = 0;
        unk24 = 0;
    }
    static void* operator new(size_t size) {
        return mm_alloc(size);
    }
    static void operator delete(void*) noexcept {}
};

struct InterpObj {
    char data[0x30];
    __forceinline InterpObj(void* fd) {
        NiFloatInterpolator_ctor_615f0((NiFloatInterpolator*)this, (NiFloatData*)fd);
    }
    static void* operator new(size_t size) {
        return mm_alloc(size);
    }
    static void operator delete(void*) noexcept {}
};

}  // namespace

extern "C" NiFloatInterpolator* sub_1402a8460(TESFile* file /* src: GUESS (medium) */, unsigned int* keyCount /* src: GUESS (medium) */, bool dropConstant /* src: GUESS (low) */, float constValue /* src: GUESS (low) */) {
    ScrapBuf scrap(8ULL * *keyCount, 8);  // src: GUESS (medium)
    file->ReadData((void*)scrap.ptr, 8 * *keyCount);
    NiFloatInterpolator* interp = nullptr;  // src: GUESS (medium)
    float* floats = (float*)scrap.ptr;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    if (dropConstant) {
        count = *keyCount;
        // a two-key track whose values both equal the constant carries no data
        if (count == 2 && floats[1] == constValue && floats[3] == constValue) {
            *keyCount = 0;
            count = 0;
        }
    } else {
        *keyCount = 1;
        count = 1;
    }

    if (count) {
        char* keyBuf;  // src: GUESS (medium)
        unsigned int usedKeys = g_BSGraphics_InitializeGlobalTables_index;  // src: GUESS (medium)
        if (count + usedKeys <= 0x189E) {
            keyBuf = (char*)&((Struct_1402a8460_a1_el*)g_InitGlobalArray_189E_data)[usedKeys];
            g_BSGraphics_InitializeGlobalTables_index = count + usedKeys;
        } else {
            KeyElem* keyArr = new KeyElem[count];  // src: GUESS (low)
            keyBuf = (char*)keyArr;
            floats = (float*)scrap.ptr;
        }

        size_t copyBytes = 8ULL * *keyCount;  // src: GUESS (medium)
        crt_memcpy_s_0c240(keyBuf, copyBytes, floats, copyBytes);

        if (*(unsigned char*)&file->isBigEndian) {
            unsigned int i = 0;
            if ((8ULL * *keyCount) >> 2) {
                u64 idx = 0;
                do {
                    unsigned int* p = &((unsigned int*)keyBuf)[idx];
                    *p = _byteswap_ulong(*p);
                    idx = ++i;
                } while (idx < (8ULL * *keyCount) >> 2);
            }
        }

        FloatDataObj* dataObj;  // src: GUESS (medium)
        unsigned int dataIdx = g_BSGraphics_InitializeGlobalTables_count;  // src: GUESS (medium)
        if (dataIdx < 0xF7A) {
            dataObj = (FloatDataObj*)&((NiFloatData*)g_NiFloatData)[dataIdx];
            _InterlockedIncrement(&dataObj->refCount);
            ++g_BSGraphics_InitializeGlobalTables_count;
        } else {
            dataObj = new FloatDataObj();
        }

        NiFloatData_ReplaceAnim((NiFloatData*)dataObj, keyBuf, *keyCount, 1);
        interp = (NiFloatInterpolator*)(new InterpObj(dataObj));
    }

    return interp;  // src: GUESS (low)
}
