// NiBlendInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBlendInterpolator.cpp.
#include "types/NiBinaryStream.h"
#include "stored_function.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiObject.h"
#include "types/NiBlendInterpolator.h"
#include <intrin.h>
#include "types/NiInterpolator.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f5b9c0_interpArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5b9c0_interpArray_el {
    unsigned char interpolator[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140f5b9c0_interpArray_el) == 0x20, "Struct_140f5b9c0_interpArray_el layout");
}

namespace {
// Struct_140f5b9c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5b9c0_entry {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f5b9c0_entry) == 0x18, "Struct_140f5b9c0_entry layout");
}
extern "C" void NiInterpolator_LoadBinary();  // 140f6cbb0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long elemSize, unsigned long long count,
                                            void (*ctor)(void*), void (*dtor)(void*));
extern "C" void NiBlendInterpolator_InterpArrayItem_ctor(void*);  // 140f5d440
extern "C" void NiPointer_DecRefAndRelease(void*);  // 140f5d460
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* self);  // 140ee5310
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct EhGuard {
    ~EhGuard() {}
};

// Reads through the stream's callback at +0x298 and accumulates the byte count at stream+8.
__forceinline void rd(char* stream /* src: GUESS (medium) */, void* dst, int n) {
    NiBinaryStream* reader = (NiBinaryStream*)((BSStream*)stream)->iStr;  // src: GUESS (medium)
    int size = n;  // src: GUESS (low)
    reader->_absoluteCurrentPos += (*(FunctionPointer<int(char*, void*, long long, int*, int)>*)(&reader->_readFn))((char*)reader, dst, n, &size, 1);
}
}
extern "C" char DAT_141a52ad8[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiInterpolator_dtor_6cc00(NiInterpolator*);  // 140f6cc00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140f5b9c0  name: NiBlendInterpolator::LoadBinary  // src: FO4_PDB (NiBlendInterpolator::LoadBinary, grow rv6 G1)
// NetImmerse-style binary load of a small keyed record set: reads flags (a1+0x18), a count byte (a1+0x19),
// allocates `count` 0x20-byte entries from the global pool (count stored in front, vector-constructed with
// sub_140f5d440/sub_140f5d460) and reads their header; unless flag bit 0 is set it then reads four more
// bytes (+0x1a..0x1d), four dwords (+0x34..0x40) and, per entry, links a stream object (sub_140ee5310,
// refcount at +8), reads a dword, a dword, a byte and a dword. Finally links the record's stream object (+0x28).
// Every read goes through the stream's read callback at (+0x10)(stream, dst, size, &size, 1) and the byte
// count it returns is accumulated at stream+8.
void* NiBlendInterpolator::LoadBinary(BSStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f5b9c0);
    EhGuard g;  // src: GUESS (low)
    NiInterpolator_LoadBinary();
    rd((char*)stream, &this->flags, 1);
    this->flags &= ~4u;
    rd((char*)stream, &this->arraySize, 1);
    u64 count = this->arraySize;  // src: GUESS (high)
    u64 bytes;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(count, 0x20, &hi);  // src: GUESS (low)
    bytes = hi ? ~0ull : lo;
    unsigned long long total = bytes + 8;  // src: GUESS (medium)
    if (total < bytes) total = ~0ull;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned long long* block = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, total, 0, false);  // src: GUESS (medium)
    char* entries = 0;  // src: GUESS (medium)
    if (block) {
        *block = count;
        entries = (char*)(block + 1);
        EHVectorConstructorIterator(entries, 0x20, count, NiBlendInterpolator_InterpArrayItem_ctor, NiPointer_DecRefAndRelease);
    }
    this->interpArray = entries;
    rd((char*)stream, &this->weightThreshold, 4);
    NiObject* result = 0;  // src: GUESS (medium)
    if (!(this->flags & 1)) {
        rd((char*)stream, &this->interpCount, 1);
        rd((char*)stream, &this->singleIdx, 1);
        rd((char*)stream, &this->highPriority, 1);
        rd((char*)stream, &this->nextHighPriority, 1);
        rd((char*)stream, &this->singleTime, 4);
        rd((char*)stream, &this->highSumOfWeights, 4);
        rd((char*)stream, &this->nextHighSumOfWeights, 4);
        rd((char*)stream, &this->highEaseSpinner, 4);
        for (unsigned char i = 0; i < this->arraySize; ++i) {  // src: GUESS (medium)
            volatile long** entry = (volatile long**)((Struct_140f5b9c0_interpArray_el*)this->interpArray)[i].interpolator;  // src: GUESS (medium)
            volatile NiObject* newObj = NiStream_ResolveLinkID(stream);  // src: GUESS (medium)
            NiRefObject* oldObj = (NiRefObject*)*entry;  // src: GUESS (medium)
            if ((volatile long*)oldObj != (volatile long*)newObj) {
                if (newObj) _InterlockedIncrement((volatile long*)&newObj->_refCount);
                *entry = (volatile long*)newObj;
                if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                    oldObj->DeleteThis();
            }
            rd((char*)stream, entry + 1, 4);
            rd((char*)stream, ((Struct_140f5b9c0_entry*)entry)->unk0C, 4);
            rd((char*)stream, entry + 2, 1);
            rd((char*)stream, ((Struct_140f5b9c0_entry*)entry)->unk14, 4);
        }
        result = NiStream_ResolveLinkID(stream);
        this->singleInterpolator = (NiKeyBasedInterpolator*)result;
    }
    return result;
}

// sub_140f5c300  name: NiBlendInterpolator::~NiBlendInterpolator  // src: EXE (RTTI NiBlendInterpolator; destructor stores vtbl_141a52ad8)
// NiBlendInterpolator::~NiBlendInterpolator body: destroy element array at +0x20, then tail-call base dtor.
long long NiBlendInterpolator::Destruct() {
    SKD_FN(140f5c300);
    (*(void**)this) = NiBlendInterpolator_vftable;
    void* elements = this->interpArray;  // src: GUESS (medium) element array pointer at +0x20
    if (elements) {
        // element count is stored in the 8 bytes just before the array
        unsigned long long* countHeader = (unsigned long long*)((char*)elements - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(elements, 0x20, *countHeader, NiPointer_DecRefAndRelease);
        operator_delete_array_sized(countHeader, 0x20 * (*countHeader) + 8);
    }
    return NiInterpolator_dtor_6cc00(this);
}

// sub_140f5d540  name: NiBlendInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBlendInterpolator; was: NiBlendInterpolator::~NiBlendInterpolator (src: FNV_XBOX_PDB))
// NiBlendInterpolator-derived scalar deleting dtor: vptr, array dtor, base dtor, optional sized delete.
NiBlendInterpolator* NiBlendInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140f5d540);
    (*(void**)this) = NiBlendInterpolator_vftable;
    char* interpInfoArray = (char*)this->interpArray;  // src: GUESS (medium)  array of interp info entries (0x20 bytes each)
    if (interpInfoArray) {
        unsigned long long* arrayHeader = (unsigned long long*)(interpInfoArray - 8);  // src: GUESS (medium)  element count stored before the array
        CRT_EHVectorDestructorIterator(interpInfoArray, 0x20, *arrayHeader, NiPointer_DecRefAndRelease);  // CRT_EHVectorDestructorIterator
        operator_delete_array_sized(arrayHeader, 0x20 * *arrayHeader + 8);
    }
    NiInterpolator_dtor_6cc00(this);  // src: GUESS (low)  base dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}
