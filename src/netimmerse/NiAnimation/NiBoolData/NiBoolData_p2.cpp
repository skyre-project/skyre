// NiBoolData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBoolData.cpp.
#include "types/NiRefObject.h"
#include "types/Struct_140f75d10.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiBoolData.h"
#include <stdint.h>
#include "types/NiObject.h"
#include <string.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f75330_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f75330_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f75330_oldRef) == 0xC, "Struct_140f75330_oldRef layout");
}
extern "C" char DAT_141a56de8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void EmptyFunction_75580(void*);  // 140f75580
extern "C" void (*DAT_14331e7f0[])(void*);
extern "C" uint8_t DAT_14331eb9e[];
extern "C" __int64 NiBoolData_ReplaceAnim(void* a, void* b, unsigned c, unsigned d);  // 140f75200
extern "C" void NiAnimationKey_CopySequence(int a, int b, void* c, unsigned int d, float e, float f, void* g, void* h);  // 140f602e0
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s) : p(s), old(*s) { *s = 0x3f; }
    ~TagScope() { *p = old; }
};
}

// sub_140f75180  name: NiBoolData::~NiBoolData  // src: EXE (RTTI NiBoolData; destructor stores vtbl_141a56de8)
void** NiBoolData::Destruct() {
    SKD_FN(140f75180);
    (*(void**)this) = NiBoolData_vftable;
    Struct_140f75d10* keys = (Struct_140f75d10*)this->pkKeys;  // src: GUESS (low)
    if (keys) {
        // element count is stored in the 8 bytes before the key array
        u64* header = (u64*)((char*)keys - 8);  // src: GUESS (medium) [retyped header -> u64*: GUESS (confidence: low), read off the code]
        // CRT_EHVectorDestructorIterator: runs sub_140f75580 over each key element
        CRT_EHVectorDestructorIterator(keys, 8, *header, EmptyFunction_75580);  // src: GUESS (low)
        // frees the whole block: header + count * 8 bytes of elements
        operator_delete_array_sized(header, 8ULL * *header + 8);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f75200  name: NiBoolData::ReplaceAnim  // src: FO4_PDB (NiBoolData::ReplaceAnim, Diaphora partial match (Local affinity, ratio 0.799), agrees with candidate rank 1)
// sub_140f75200: reset/assign typed buffer with deallocator dispatch
void NiBoolData::ReplaceAnim(void* buf /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int typeIdx /* src: GUESS (medium) */) {
    SKD_FN(140f75200);
    s64 typeIndex = typeIdx;  // src: GUESS (medium)
    Struct_140f75d10* oldKeys = (Struct_140f75d10*)this->pkKeys;  // src: GUESS (medium)
    if (oldKeys) {
        g_NiBoolData_ReplaceAnim_data[this->type](oldKeys);
    }

    uint8_t keySizeVal;  // src: GUESS (low)
    if (buf && count) {
        keySizeVal = g_NiBoolData_data[typeIndex];
    } else {
        typeIndex = 0;
        buf = nullptr;
        count = 0;
        keySizeVal = 0;
    }

    this->keySize = keySizeVal;
    this->numKeys = count;  // numKeys is uint32_t; same 32-bit store as the old int32_t cast
    this->pkKeys = buf;
    this->type = typeIndex;
}

// sub_140f75330  name: NiBoolData::GetSequenceData  // src: FO4_PDB (NiBoolData::GetSequenceData, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// Refcounted out-pointer swap: fetch shared ref, run helpers, replace *a4 with it, release old/temp refs.
__int64 NiBoolData::GetSequenceData(float t0 /* src: GUESS (low) */, float t1 /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(140f75330);
    __int64 ret;  // src: GUESS (medium)
    NiObject* sharedRef;  // src: GUESS (medium)
    unsigned keyCount;  // src: GUESS (high)
    volatile Struct_140f75330_oldRef* oldRef;  // src: GUESS (medium)
    NiObject* copyRefAlias;  // src: GUESS (medium)
    NiObject* copyRef;  // src: GUESS (medium)
    __int64 args[2];  // src: GUESS (low)
    int argCount;  // src: GUESS (low)
    args[1] = -2;
    copyRef = 0;
    // Deep-copy this; the copy comes back with one reference held by us.
    this->CreateDeepCopy(&copyRef);
    sharedRef = copyRef;
    copyRefAlias = copyRef;
    if (copyRef) {
        _InterlockedIncrement((volatile long*)&copyRef->_refCount);
        sharedRef = copyRefAlias;
    }
    keyCount = this->numKeys;
    if (keyCount) {
        args[0] = 0;
        argCount = 0;
        NiAnimationKey_CopySequence(5, this->type, this->pkKeys, keyCount, t0, t1, args, &argCount);
        ret = NiBoolData_ReplaceAnim(sharedRef, (void*)args[0], argCount, this->type);  // src: GUESS (low)
    }
    oldRef = (Struct_140f75330_oldRef*)*outRef;
    if (*outRef != (volatile long*)sharedRef) {
        if (sharedRef) {
            _InterlockedIncrement((volatile long*)&sharedRef->_refCount);
            sharedRef = copyRefAlias;
        }
        *outRef = (volatile long*)sharedRef;
        if (oldRef) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
            sharedRef = copyRefAlias;
        }
    }
    if (sharedRef) {
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, -1);
        if ((int)ret == 1)
            ret = ((__int64 (*)(void*))(*(const NiObject_vtbl**)copyRefAlias)->DeleteThis)(copyRefAlias);
    }
    if (copyRef) {
        if (_InterlockedExchangeAdd((volatile long*)&copyRef->_refCount, -1) == 1)
            return ((__int64 (*)(void*))(*(const NiObject_vtbl**)copyRef)->DeleteThis)(copyRef);
    }
    return ret;  // src: GUESS (low)
}

// sub_140f75490  name: NiBoolData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs base init, sets vtable and zeroes fields, returns objec)
// sub_140f75490: allocate a 0x28-byte NiBoolData under a TLS tag guard, construct it, return it or null.
// static
NiBoolData* NiBoolData::Create() {
    SKD_FN(140f75490);
    TagScope tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (medium) TLS guard object
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolData* obj = (NiBoolData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high) allocated NiBoolData
    if (obj) {
        NiObject_ctor(obj);  // src: GUESS (low)
        (*(void**)obj) = NiBoolData_vftable;
        obj->numKeys = 0;
        obj->pkKeys = nullptr;
        obj->type = 0;
        obj->keySize = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
