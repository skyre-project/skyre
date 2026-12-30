// NiTextKeyExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTextKeyExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTextKeyExtraData.cpp.
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiTextKeyExtraData.h"
#include <intrin.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
extern "C" char DAT_14331ef90[];
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140f88980_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f88980_mem {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f88980_mem) == 0x10, "Struct_140f88980_mem layout");
}

namespace {
// Struct_140f88980_keys: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f88980_keys {
    unsigned char _pad_0[0x8];
    unsigned char text[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f88980_keys) == 0x10, "Struct_140f88980_keys layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);  // 140ef9840
extern "C" void BSFixedString_Release_AtOffset_0x8(void* a);  // 140f985c0
extern "C" void sub_140f88f40(void* a);
extern "C" void* BSFixedString_assign_AtOffset_0x8(void* dst, void* src);  // 140f985d0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

// sub_140f88980  name: NiTextKeyExtraData::CopyMembers  // src: FO4_PDB (?CopyMembers@NiTextKeyExtraData@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Copies a 16-byte-element key array from self into dst (allocating and element-constructing the destination).
void NiTextKeyExtraData::CopyMembers(NiTextKeyExtraData* dst /* src: GUESS (medium) */, NiCloningProcess* userData /* src: GUESS (low) */) {
    SKD_FN(140f88980);
    NiExtraData_CopyMembers(this, dst, userData);
    dst->numKeys = this->numKeys;
    if (this->numKeys &&
        (char*)this->GetRTTI() == NiTextKeyExtraData_ms_RTTI) {
        unsigned long long count = this->numKeys;  // src: GUESS (medium)
        u64 hi;  // src: GUESS (low)
        unsigned long long lo = _umul128(0x10, count, &hi);  // src: GUESS (low)
        u64 bytes = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium)
        u64 allocSize = bytes + 8;  // src: GUESS (medium)
        if (allocSize < bytes)
            allocSize = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f88980_mem* mem = (Struct_140f88980_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        char* elems;  // src: GUESS (medium)
        if (mem) {
            mem->count = count;
            elems = (char*)&mem->keys;
            EHVectorConstructorIterator(elems, 0x10, count, sub_140f88f40, (void(__cdecl*)(void*))BSFixedString_Release_AtOffset_0x8);
        } else {
            elems = 0;
        }
        dst->keys = elems;
        if (this->numKeys) {
            do {
                unsigned long long byteOff = (unsigned long long)i << 4;  // src: GUESS (medium)
                *(unsigned*)((char*)dst->keys + byteOff) = *(unsigned*)((char*)this->keys + byteOff);
                BSFixedString_assign_AtOffset_0x8((char*)dst->keys + byteOff, (char*)((Struct_140f88980_keys*)this->keys)->text + byteOff);
                ++i;
            } while (i < this->numKeys);
        }
    } else {
        dst->keys = 0;
    }
}
