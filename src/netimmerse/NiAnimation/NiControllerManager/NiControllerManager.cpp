// NiControllerManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerManager.h
#include "types/MemoryManager.h"
#include "types/NiAVObjectPaletteEntry.h"
#include "types/NiDefaultAVObjectPalette.h"
#include "types/NiCloningProcess.h"
#include "types/NiControllerSequence.h"
#include "types/NiControllerManager.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/NiAVObjectPalette.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "types/NiTimeController.h"
#include "types/NiStream.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiObjectNET.h"
#include "types/NiRefObject.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_140f6a250.h"
#include <string.h>
#include "global_names.h"  // global names
#include "types/Struct_140f09490_unk10_el.h"

namespace {
// Struct_lookup_lookup: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_lookup_lookup {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_appendRef_srcp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_appendRef_srcp {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1401da490_appendRef_obj: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_1401da490_appendRef_obj {
    unsigned char _pad_0[0xB0];
    char** unkB0;                       // B0
    unsigned int capacity;                 // B8  src: GUESS (medium)
    unsigned int size;                 // BC  src: GUESS (low)
};
static_assert(sizeof(Struct_1401da490_appendRef_obj) == 0xC0, "Struct_1401da490_appendRef_obj layout");
}

namespace {
// Struct_140f4f100_paletteClone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f4f100_paletteClone {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f4f100_paletteClone) == 0xC, "Struct_140f4f100_paletteClone layout");
}

namespace {
// Struct_140f523e0_mappedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f523e0_mappedRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f523e0_mappedRef) == 0xC, "Struct_140f523e0_mappedRef layout");
}

namespace {
// Struct_1402f9ea0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f9ea0_this {
    unsigned char _pad_0[0x6C];
    unsigned int activeSequenceCount;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f9ea0_this) == 0x70, "Struct_1402f9ea0_this layout");
}

namespace {
// Struct_140f523e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f523e0_this {
    unsigned char _pad_0[0xBC];
    unsigned int tempBlendSeqCount;  // BC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f523e0_this) == 0xC0, "Struct_140f523e0_this layout");
}

namespace {
// Struct_140f52b70_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f52b70_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f52b70_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f52b70_rtti) == 0x10, "Struct_140f52b70_rtti layout");
}

namespace {
// Struct_140f523e0_srcSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f523e0_srcSlot {
    void* sequence;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f523e0_srcSlot) == 0x8, "Struct_140f523e0_srcSlot layout");
}

// Opaque_140f4fe10_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f4fe10_last;

// Opaque_140f501f0_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f501f0_v11;

// Opaque_140f523e0_cloneMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f523e0_cloneMgr;

namespace {
// Struct_1401da490_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401da490_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long sequence;                    // 08  src: GUESS (medium)
    Struct_1401da490_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401da490_entry) == 0x18, "Struct_1401da490_entry layout");
}

struct BSStringPool__Entry;
namespace {
// Struct_140f523e0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f523e0_n {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_140f523e0_mappedRef* mappedRef;  // 08  src: GUESS (low)
    Struct_140f523e0_n* next;          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f523e0_n) == 0x18, "Struct_140f523e0_n layout");
}
struct NiNode;
struct MemoryManager;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
struct Str {
    long long p;
    explicit Str(void* src) { BSFixedString_ctor_b1040((void**)this, (void* const*)src); }
    ~Str() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" NiControllerManager* NiControllerManager_ctor_52a70(NiControllerManager* p);  // 140f52a70
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14331d820[];
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* self);  // 140ee5310
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" long long NiTArray_SetSize_53d80(char* self, unsigned n);  // 140f53d80
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a4ab00[];
extern "C" char DAT_1420cf08c[];
extern "C" char NiControllerSequence_Update(void* obj, float t, bool f);  // 140f573e0
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void NiTArray_NiPointer_NiTNewInterface_AddLastEmpty(void* a, void* b);  // 140f53620
extern "C" void BSTScatterTable_BSFixedString_insert_or_assign(void* a, void* b, void* c, void* d);  // 140f52e00
extern "C" void* NiTNewInterface_NiPointer_NiControllerSequence_Allocate(unsigned int count);  // 140f53810
extern "C" long long NiPointer_Release_20e30(void** slot);  // 140220e30
extern "C" void CRT_EHVectorDestructorIterator(void* arr, unsigned long long elemSize, unsigned long long count, void* dtor);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* p, unsigned long long size);  // 1415a7f50
namespace {
typedef long long (*Vfn)(char*, char*);

inline long long vcall_e8(char* obj, char* a2) {
    return ((Vfn)(*(const NiObject_vtbl**)obj)->ProcessClone)(obj, a2);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Atomic smart-pointer release: refcount at +8, vslot 1 destroys.
inline void releaseRef(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

// Map lookup -> value, or `dflt` if the key is absent.
inline unsigned long long lookup(char* map, unsigned hash, unsigned long long key, unsigned long long dflt) {
    char* tbl = (char*)((NiCloningProcess*)map)->cloneMap.entries;
    if (tbl) {
        unsigned long long idx = hash & (((NiCloningProcess*)map)->cloneMap.capacity - 1);
        unsigned long long* n = (unsigned long long*)&((Struct_140f09490_unk10_el*)tbl)[idx];
        while (((Struct_lookup_lookup*)n)->unk10) {
            if (*n == key)
                return ((Struct_lookup_lookup*)n)->unk08;
            n = (unsigned long long*)((Struct_lookup_lookup*)n)->unk10;
            if (n == (unsigned long long*)((NiCloningProcess*)map)->cloneMap.sentinel)
                break;
        }
    }
    return dflt;
}

// Inlined NiTObjectArray<NiPointer<T>>::Add(*srcp) on the array at obj+0xb0 (cap +0xb8, size +0xbc).
void appendRef(char* objArg, char** srcp) {
    Struct_1401da490_appendRef_obj* obj = (Struct_1401da490_appendRef_obj*)objArg;
    unsigned cap = obj->capacity;
    if (obj->size == cap) {
        unsigned newCap = 2 * cap;
        if (!cap)
            newCap = 1;
        if (newCap != cap) {
            char** arr = 0;
            if (newCap) {
                arr = (char**)NiTNewInterface_NiPointer_NiControllerSequence_Allocate(newCap);
                for (unsigned n = 0; n < obj->size; ++n) {
                    char* dst = arr[n];
                    char* src = (obj->unkB0)[n];
                    if (dst != src) {
                        if (src)
                            _InterlockedIncrement((volatile long*)&((Struct_appendRef_srcp*)src)->unk08[0]);
                        arr[n] = src;
                        if (dst)
                            releaseRef(dst);
                    }
                }
            }
            char* old = (char*)obj->unkB0;
            if (old) {
                unsigned long long* hdr = (unsigned long long*)(old - 8);
                CRT_EHVectorDestructorIterator(old, 8, *hdr, (void*)NiPointer_Release_20e30);
                operator_delete_array_sized(hdr, 8 * *hdr + 8);
            }
            obj->unkB0 = arr;
            obj->capacity = newCap;
        }
    }
    unsigned size = obj->size;
    char** slot = obj->unkB0 + size;
    obj->size = size + 1;
    char* old = *slot;
    char* src = *srcp;
    if (old != src) {
        if (src)
            _InterlockedIncrement((volatile long*)&((Struct_appendRef_srcp*)src)->unk08[0]);
        *slot = src;
        if (old)
            releaseRef(old);
    }
}
}
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" char DAT_14331c4a8[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void NiControllerSequence_ClearTargets(void* p);  // 140f57cb0
extern "C" void NiTObjectArray_AppendRef(char* list, long long* ref);  // 140f534d0
extern "C" void NiControllerSequence_PopulatePoseSequence(NiControllerSequence* self, void* dst, unsigned seq, long long a3, bool flag);  // 140f58510
extern "C" char DAT_141a51ef0[];
namespace {
struct NameGuard {
    int flag;
    char* name;
    ~NameGuard() {
        if (flag & 1)
            BSFixedString_Release((clib::BSFixedString*)&name);
    }
};
}
// Opaque_140f51f70_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f51f70_unused;
extern "C" char DAT_141b5be28[];
struct NiTPrimitiveArray;
extern "C" NiTPrimitiveArray* BSAnimNoteListener_ctor(void* p);  // 140f6a250
extern "C" char vtbl_141a51d70[];
extern "C" char vtbl_141a51d60[];
extern "C" char DAT_1420cf20c[];

// sub_1401da490  name: NiControllerManager::GetSequenceByName  // src: LE_MAP (?GetSequenceByName@NiControllerManager@@QAEPAVNiControllerSequence@@ABVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.8 above the next one)
// sub_1401da490 -- chained hash map lookup keyed by a temporary string handle built from `key` (sub_140eb1040 ctor / sub_140eb1100 dtor);
// hash from sub_140ce25f0; buckets 24 bytes {key, value, next} at +0x98, count +0x7c, end sentinel +0x88. Returns value or 0.
NiControllerSequence* NiControllerManager::GetSequenceByName(void* key /* src: GUESS (medium) */) {
    SKD_FN(1401da490);
    NiControllerSequence* result = 0;  // src: GUESS (high) (returned as sequence pointer)
    Str nameHandle(key);  // src: GUESS (medium) (temporary string handle for key)
    unsigned hash[2];  // src: GUESS (medium) (hash output of sub_140ce25f0)
    BSCRC32_CRC_8Bytes(hash, nameHandle.p);
    char* buckets = ((char*)this->stringMap.entries);  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = (this->stringMap.capacity - 1U) & hash[0];  // src: GUESS (medium) (power-of-two mask)
        Struct_1401da490_entry* entry = &((Struct_1401da490_entry*)buckets)[bucketIndex];  // src: GUESS (medium) (24-byte bucket)
        if (entry->next != 0) {
            do {
                if (entry->key == nameHandle.p) {
                    result = (NiControllerSequence*)entry->sequence;
                    break;
                }
                entry = entry->next;
            } while ((long long*)entry != ((long long*)this->stringMap.sentinel));
        }
    }
    return result;
}

// sub_1402f9ea0  name: BSAnimationGraphManager::SetAllGraphsFloatVar  // src: GUESS (confidence: low) (loops over self+0x60 array up to self+0x6c count, calling vslot 0x128 with x, 0; caller is an animat)
// Loops over this->array[0..count) calling vslot 0x128 on each element with (x, 0); returns last call's result.
long long NiControllerManager::SetAllGraphsFloatVar(float x /* src: GUESS (medium) */) {
    SKD_FN(1402f9ea0);
    long long lastResult;  // src: GUESS (medium)
    for (unsigned int i = 0; i < ((Struct_1402f9ea0_this*)this)->activeSequenceCount; i++) {  // src: GUESS (medium)
        NiControllerSequence* element = (NiControllerSequence*)((char**)*(char**)&this->activeSequences)[i];  // src: GUESS (medium) [retyped element -> NiControllerSequence: GUESS (confidence: medium), read off the code]
        lastResult = ((long long (*)(void*, float, int))(*(const NiControllerSequence_vtbl**)element)->Deactivate)(element, x, 0);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140f4f100  name: NiControllerManager::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f4f100: clone-object init; TLS tag scope, pool alloc, per-slot vfunc copy, refcounted swap at +0xC0
NiObject* NiControllerManager::CreateClone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(140f4f100);
    TagScope tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiControllerManager* mem = (NiControllerManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8u, 0, 0);  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (high)
    NiControllerManager* clone;  // src: GUESS (medium)
    if (mem)
        clone = NiControllerManager_ctor_52a70(mem);  // src: GUESS (low)
    else
        clone = 0;
    this->CopyMembers(clone, (clib::BSTScatterTable*)cloning);  // src: GUESS (low)
    clone->cumulative = this->cumulative;
    if (this->sequenceArray.freeIdx) {
        do {
            NiObject* seq = ((NiObject**)this->sequenceArray.data)[(unsigned long long)idx];  // src: GUESS (medium)
            if (seq) {
                NiControllerSequence* seqClone = (NiControllerSequence*)seq->CreateClone(cloning);  // src: GUESS (medium)
                clone->AddSequence(seqClone, (char**)g_EmptyFS, 0);  // src: GUESS (low)
            }
            ++idx;
        } while (idx < this->sequenceArray.freeIdx);
    }
    NiAVObjectPalette* palette = this->objectPalette;  // src: GUESS (medium)
    if (palette) {
        NiObject* paletteClone = palette->CreateClone(cloning);  // src: GUESS (medium)
        // refcounted swap of the cloned palette into the clone's +0xC0 slot
        NiAVObjectPalette* oldPalette = clone->objectPalette;  // src: GUESS (medium)
        if ((void*)oldPalette != (void*)paletteClone) {
            if (paletteClone)
                _InterlockedIncrement((volatile long*)&*(int*)&paletteClone->_refCount);
            *(char**)&clone->objectPalette = (char*)paletteClone;
            if (oldPalette && _InterlockedExchangeAdd((volatile long*)&oldPalette->_refCount, 0xFFFFFFFF) == 1)
                ((NiRefObject*)oldPalette)->DeleteThis();
        }
    }
    return clone;  // src: GUESS (low)
}

// sub_140f4f360  name: NiControllerManager::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f4f360: calls sub_140ef7e30, reads a vfunc result into a2->0x298 refcount, sets a1+0xa8 flag, swaps refcounted ptr at a1+0xc0.
__int64 NiControllerManager::LoadBinary_140f4f360(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f4f360);
    char cumulativeByte;  // src: GUESS (medium)
    int count;  // src: GUESS (low)
    // base class load first, then the cumulative flag is read from the input stream
    this->NiTimeController::LoadBinary(stream);
    NiBinaryStream* iStrObj = stream->iStr;  // src: GUESS (medium)
    count = 1;
    *(int*)&iStrObj->_absoluteCurrentPos += ((int (*)(void*, char*, int, int*, int))iStrObj->_readFn)(iStrObj, &cumulativeByte, 1, &count, 1);
    this->cumulative = cumulativeByte != 0;
    NiStream_ReadMultipleLinkIDs(stream);
    __int64 newPalette = (__int64)NiStream_ResolveLinkID(stream);  // src: GUESS (medium)
    NiAVObjectPalette* oldPalette = this->objectPalette;  // src: GUESS (medium)
    if ((__int64)oldPalette != newPalette) {
        // refcounted swap: take a ref on the new palette, release the old one
        if (newPalette)
            _InterlockedIncrement((volatile long*)&((NiObject*)newPalette)->_refCount);  // src: GUESS (confidence: medium) (read off the code: member NiObject)
        *(__int64*)&this->objectPalette = newPalette;
        if (oldPalette) {
            newPalette = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldPalette->_refCount, -1);
            if ((int)newPalette == 1)
                return ((__int64 (*)(void*))(*(NiAVObjectPalette_vtbl**)(oldPalette))->DeleteThis)(oldPalette);
        }
    }
    return newPalette;  // src: GUESS (low)
}

// sub_140f4f420  name: NiControllerManager::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140f4f420: init self from a2, then loop sub_140f501f0 over sub_140ee53f0((NiStream*)a2) iterations.
void NiControllerManager::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f4f420);
    this->NiTimeController::LinkObject(stream);
    unsigned count = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium)
    long long status = NiTArray_SetSize_53d80((char*)&this->sequenceArray, count);  // src: GUESS (low)
    if (count) {
        do {
            // one serialized sequence per iteration
            NiControllerSequence* item = (NiControllerSequence*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
            status = this->AddSequence(item, (char**)g_EmptyFS, 0);  // src: GUESS (low)
            --count;
        } while (count);
    }
    return;  // src: GUESS (low)
}

// sub_140f4f490  name: NiControllerManager::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f4f490: visit child objects (vcall +0xD0), lazily create/replace palette object at self+0xC0, return success flag.
bool NiControllerManager::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f4f490);
    char ok = this->NiTimeController::RegisterStreamables(stream);  // src: GUESS (low)
    if (ok) {
        // Forward the stream to every active sequence.
        for (unsigned i = 0; i < this->sequenceArray.freeIdx; ++i) {
            NiControllerSequence* sequence = this->sequenceArray.data[i];  // src: GUESS (medium)
            if (sequence)
                sequence->RegisterStreamables(stream);
        }
        NiAVObjectPalette* palette = this->objectPalette;  // src: GUESS (high)
        if (palette) {
            palette->RegisterStreamables(stream);
        } else {
            // Build a fresh palette object bound to the current target.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            NiObject* newPaletteAlloc = (NiObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
            NiDefaultAVObjectPalette* newPalette = (NiDefaultAVObjectPalette*)newPaletteAlloc;  // src: GUESS (medium)
            if (newPaletteAlloc) {
                NiObjectNET* target = this->target;
                NiObject_ctor(newPaletteAlloc);
                *(void**)newPalette = NiDefaultAVObjectPalette_vftable;
                // Round capacity up to the next power of two (minimum 1, capped at 0x25).
                unsigned capacity = 1;  // src: GUESS (medium)
                int shiftsLeft = 0x1f;  // src: GUESS (medium)
                do {
                    if (!shiftsLeft--)
                        break;
                    capacity *= 2;
                } while (capacity < 0x25);
                newPalette->paletteMap.capacity = capacity;
                newPalette->paletteMap.free = capacity;
                newPalette->paletteMap.good = capacity;
                newPalette->paletteMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                NiAVObjectPaletteEntry* entries = (NiAVObjectPaletteEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * capacity, 0, 0);  // src: GUESS (medium)
                newPalette->paletteMap.entries = entries;
                if (entries) {
                    // Zero the 0x18-byte entry slots' first qword.
                    int count = newPalette->paletteMap.capacity;  // src: GUESS (medium)
                    if (count) {
                        char* cursor = (char*)&entries->object;  // src: GUESS (medium)
                        do {
                            *(long long*)cursor = 0;
                            cursor += 0x18;
                            --count;
                        } while (count);
                    }
                }
                *(char**)&newPalette->scene = (char*)target;
                newPalette->NiDefaultAVObjectPalette::ResetAndFillFromScenegraph();
            } else {
                newPalette = 0;
            }
            // Swap the palette pointer, managing refcounts on both sides.
            NiAVObjectPalette* oldPalette = this->objectPalette;  // src: GUESS (medium)
            if ((char*)oldPalette != (char*)newPalette) {
                if (newPalette)
                    _InterlockedIncrement((volatile long*)&newPalette->_refCount);
                this->objectPalette = newPalette;
                if (oldPalette) {
                    if (_InterlockedExchangeAdd((volatile long*)((char*)oldPalette + 8), -1) == 1)
                        oldPalette->DeleteThis();
                }
            }
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140f4f680  name: NiControllerManager::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f4f680: serializes a1's byte and word fields through a2's stream vtable, then invokes per-slot vfunc +0x60 over a1's pointer array and finishes with a vfunc call on a1+0xC0.
void NiControllerManager::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f4f680);
    this->NiTimeController::SaveBinary(stream);
    NiBinaryStream* outStream = stream->oStr;  // oStr is the binary output stream (src: GUESS (low))
    unsigned char cumulativeByte = *((unsigned char*)&this->cumulative);  // this->cumulative (src: GUESS (low))
    int elemSize = 1;  // byte-sized write first (src: GUESS (low))
    int written = (((int (*)(void*, void*, int, void*, int))outStream->_writeFn))(outStream, &cumulativeByte, 1, &elemSize, 1);  // src: GUESS (medium)
    elemSize = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    NiBinaryStream* outStream2 = stream->oStr;  // src: GUESS (low)
    unsigned int seqCount = this->sequenceArray.freeIdx;  // src: GUESS (medium)
    *(int*)&outStream2->_absoluteCurrentPos += (((int (*)(void*, void*, int, void*, int))outStream2->_writeFn))(outStream2, &seqCount, 4, &elemSize, 1);
    unsigned int liveCount = seqCount;  // src: GUESS (low)
    for (unsigned int idx = 0; idx < liveCount; idx++) {
        if (*(void**)((char*)this->sequenceArray.data + 8 * idx)) {
            stream->SaveLinkID((NiObject*)(*(void**)((char*)this->sequenceArray.data + 8 * idx)));  // retail 0x140f4f6a5: rdx = element [arr+k*8] (tested non-null)
            liveCount = seqCount;
        }
    }
    return (void)(stream->SaveLinkID(this->objectPalette));
}

// sub_140f4fe10  name: NiControllerManager::Update  // src: COMMONLIB (vtable slot 0x27: void Update(NiUpdateData& a_data) override)
// Walks the entry array at a1+0x60 (count at +0x6c), calls sub_140f573e0 on each entry, and swap-removes entries whose +0x68 is zero; returns the low byte of the last value in al.
char NiControllerManager::Update(float* data /* src: GUESS (medium) */) {
    SKD_FN(140f4fe10);
    unsigned char ret = *(char*)&this->flags >> 3;  // src: GUESS (low) active-flag bit, reused as return value
    if ((ret & 1) != 0) {
        for (unsigned idx = 0; idx < ((Struct_1402f9ea0_this*)this)->activeSequenceCount; idx = idx + 1) {  // src: GUESS (medium) loop index
            NiControllerSequence* entry = (NiControllerSequence*)((void**)this->activeSequences.unk00)[idx];  // src: GUESS (medium) entry in the array at +0x60
            ret = NiControllerSequence_Update(entry, *data, true);
            if (entry->state == 0) {
                // swap-remove: move the last entry into this slot
                --*(int*)&((Struct_1402f9ea0_this*)this)->activeSequenceCount;
                void** arr = (void**)this->activeSequences.unk00;  // src: GUESS (medium) entry array base
                Opaque_140f4fe10_last* last = (Opaque_140f4fe10_last*)arr[((Struct_1402f9ea0_this*)this)->activeSequenceCount];  // src: GUESS (medium) last entry
                arr[idx] = last;
                ret = (unsigned char)(unsigned long long)last;
                idx = idx - 1;
            }
        }
    }
    return ret;
}

// sub_140f501f0  name: NiControllerManager::AddSequence  // src: FO4_PDB (order: between 140f4fe10 and 140f50460; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 392, here 273)
// locals: src: GUESS (confidence: medium) (named from their use)
char NiControllerManager::AddSequence(NiControllerSequence* controllerSequence, char** newName /* src: GUESS (medium) */, bool storeTargets /* src: GUESS (medium) */) {
    SKD_FN(140f501f0);
    NiControllerSequence* sequence = controllerSequence;
    unsigned long long sequenceArg[6];
    char inserted;
    Opaque_140f501f0_v11* seqName;  // src: GUESS (confidence: medium)
    long oldRefCount;
    sequenceArg[1] = 0xFFFFFFFFFFFFFFFEull;
    if (this && controllerSequence->owner)
        return 0;
    controllerSequence->owner = this;
    if (BSFixedString_IsEmpty((char*)&controllerSequence->accumRootName))
        BSFixedString_assign_b11e0((char**)&controllerSequence->accumRootName, (char**)&this->target->name);
    if (storeTargets && !controllerSequence->StoreTargets((NiNode*)this->target)) {
        controllerSequence->owner = nullptr;
        return 0;
    }
    if (*newName)
        BSFixedString_assign_b11e0((char**)&controllerSequence->name, newName);
    sequenceArg[0] = (unsigned long long)controllerSequence;
    _InterlockedIncrement((volatile long*)&controllerSequence->_refCount);
    NiTArray_NiPointer_NiTNewInterface_AddLastEmpty(&this->sequenceArray, sequenceArg);
    oldRefCount = _InterlockedExchangeAdd((volatile long*)&controllerSequence->_refCount, -1);
    if (oldRefCount == 1)
        ((void (*)(void*))(*(const NiControllerSequence_vtbl**)sequence)->DeleteThis)(sequence);
    BSFixedString_ctor_b1040((void**)&seqName, (void* const*)&sequence->name);
    BSTScatterTable_BSFixedString_insert_or_assign((char*)SCATTER_BODY(&this->stringMap), &seqName, &sequence, &inserted);
    BSFixedString_Release((clib::BSFixedString*)&seqName);
    return 1;
}

// sub_140f523e0  name: NiControllerManager::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
// sub_140f523e0: NiControllerManager -- post-clone fix-up (self = source manager, cloning = clone process with the
// source->clone hash map {table +0x28, mask count +0xc, sentinel +0x18}, nodes {key, value, next}).
// 1) base processing (sub_140ef8900); each sequence in the u16-counted array at +0x50 gets its vslot 0x1d (+0xe8)
//    called and its manager retargeted to the source's +0x38 (sub_140f577c0);
// 2) the clone of self is looked up; the smart-pointer array at self+0xb0 (count +0xbc) is copied into the clone's array
//    (same +0xb0/+0xb8 cap/+0xbc size layout), mapping each element through the clone map when present
//    (AddRef/Release exactly as the inlined NiTObjectArray::Add);
// 3) finally the object at +0xc0 gets vslot 0x1d with cloning.
long long NiControllerManager::ProcessClone(NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f523e0);
    this->NiTimeController::ProcessClone((long long)cloning);
    for (unsigned i = 0; i < this->sequenceArray.freeIdx; ++i) {
        NiControllerSequence* sequence = this->sequenceArray.data[i];  // src: GUESS (high)
        if (sequence) {
            vcall_e8((char*)sequence, (char*)cloning);
            sequence->StoreTargets((NiNode*)this->target);
        }
    }

    unsigned srcHash = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&srcHash, (unsigned long long)this);
    Opaque_140f523e0_cloneMgr* cloneMgr = (Opaque_140f523e0_cloneMgr*)lookup((char*)cloning, srcHash, (unsigned long long)this, 0);  // src: GUESS (medium)

    for (unsigned k = 0; k < ((Struct_140f523e0_this*)this)->tempBlendSeqCount; ++k) {
        Struct_140f523e0_srcSlot* srcSlot = &((Struct_140f523e0_srcSlot*)this->tempBlendSeqs.unk00)[k];
        unsigned long long key = (unsigned long long)srcSlot->sequence;
        unsigned keyHash = 0;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&keyHash, key);

        // Is the element itself in the clone map?
        char* mapTable = (char*)cloning->cloneMap.entries;  // src: GUESS (medium)
        Struct_140f523e0_n* hitNode = 0;  // src: GUESS (medium)
        if (mapTable) {
            unsigned long long idx = keyHash & (cloning->cloneMap.capacity - 1);
            Struct_140f523e0_n* n = &((Struct_140f523e0_n*)mapTable)[idx];
            while (n->next) {
                if (n->key == key) {
                    hitNode = n;
                    break;
                }
                n = n->next;
                if ((unsigned long long*)n == (unsigned long long*)cloning->cloneMap.sentinel)
                    break;
            }
        }
        if (hitNode) {
            Struct_140f523e0_mappedRef* mappedRef = hitNode->mappedRef;  // src: GUESS (medium)
            if (mappedRef)
                _InterlockedIncrement((volatile long*)&mappedRef->refCount);
            appendRef((char*)cloneMgr, (char**)&mappedRef);
            if (mappedRef)
                releaseRef((char*)mappedRef);
        } else {
            appendRef((char*)cloneMgr, (char**)srcSlot);
        }
    }

    NiAVObjectPalette* palette = this->objectPalette;  // src: GUESS (medium)
    if (palette)
        return vcall_e8((char*)palette, (char*)cloning);
    return 0;
}

// sub_140f527f0  name: NiControllerManager::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
void NiControllerManager::PostLinkObject(NiStream* stream) {
    SKD_FN(140f527f0);
    NiObject_PostLinkObject();
    NiObjectNET* target = this->target;
    for (unsigned i = 0; i < this->sequenceArray.freeIdx; i = i + 1) {  // src: GUESS (high) (loop index over sequenceArray)
        NiControllerSequence* sequence = (NiControllerSequence*)((void**)this->sequenceArray.data)[i];  // src: GUESS (medium) (array slot holding a sequence)
        if (sequence)
            sequence->StoreTargets((NiNode*)target);
    }
}

// sub_140f52b70  name: NiControllerManager::TargetIsRequiredType  // src: COMMONLIB (vtable slot 0x2e: [[nodiscard]] bool TargetIsRequiredType() const override)
// sub_140f52b70: walks the +0x38 object's list (via vslot 0x10) looking for &DAT_14331c4a8; returns 1 if found.
bool NiControllerManager::TargetIsRequiredType() {
    SKD_FN(140f52b70);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140f52b70_rtti* rtti = (Struct_140f52b70_rtti*)target->GetRTTI();  // src: GUESS (medium) RTTI node of the target
    if (!rtti)
        return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = rtti->next;  // walks the RTTI parent chain
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f52bc0  name: NiControllerManager::CreateTempBlendSequence  // src: FO4_PDB (order: between 140f52b70 and 140f53260; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 510, here 424)
// Finds or creates a blend sequence on mgr, registers it, and returns it.
void* NiControllerManager::CreateTempBlendSequence(NiControllerSequence* seq /* src: GUESS (high) */, long long ctx /* src: GUESS (low) */) {
    SKD_FN(140f52bc0);
    unsigned seqArraySize = seq->arraySize;  // src: GUESS (medium)
    NiControllerSequence* blendSeq = 0;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    unsigned char didFind = 0;  // src: GUESS (medium)
    long long holder = 0;  // src: GUESS (low)

    if (((Struct_140f523e0_this*)this)->tempBlendSeqCount) {
        NiControllerSequence** arr = (NiControllerSequence**)this->tempBlendSeqs.unk00;
        do {
            NiControllerSequence* cand = arr[i];  // src: GUESS (medium)
            if (cand->state == 0) {
                blendSeq = cand;
                break;
            }
            i++;
        } while (i < ((Struct_140f523e0_this*)this)->tempBlendSeqCount);
    }

    if (blendSeq) {
        NiControllerSequence_ClearTargets(blendSeq);  // src: GUESS (low)
        // Adopt the manager as owner if the sequence has none yet.
        if (!blendSeq->owner)
            blendSeq->owner = this;
        BSFixedString_assign_b11e0((char**)&blendSeq->accumRootName, (char**)&this->target->name);  // src: GUESS (low)
        didFind = 1;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiControllerSequence* alloc = (NiControllerSequence*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);  // src: GUESS (medium)
        holder = (long long)alloc;
        {
            NameGuard g;
            g.flag = 0;
            g.name = 0;
            if (alloc) {
                char** nameRef = BSFixedString_ctor_b0f90(&g.name, str_TempBlendSequence);  // src: GUESS (medium)
                g.flag = 1;
                blendSeq = alloc->Construct_140f55200(nameRef, seqArraySize, 0xc);  // src: GUESS (low)
            } else {
                blendSeq = 0;
            }
        }
        holder = (long long)blendSeq;
        if (blendSeq)
            _InterlockedIncrement((volatile long*)&blendSeq->_refCount);
        NiTObjectArray_AppendRef((char*)&this->tempBlendSeqs, &holder);
        // Drop our temporary reference; destroy if we were the last holder.
        if (blendSeq && _InterlockedExchangeAdd((volatile long*)&blendSeq->_refCount, -1) == 1)
            (*(const NiControllerSequence_vtbl**)blendSeq)->DeleteThis(blendSeq);
        this->AddSequence(blendSeq, (char**)g_EmptyFS, 0);  // src: GUESS (low)
    }
    NiControllerSequence_PopulatePoseSequence(seq, blendSeq, seqArraySize, ctx, didFind != 0);  // src: GUESS (low)
    return blendSeq;  // src: GUESS (low)
}

// sub_140f51f70  name: NiControllerManager::Sum  // src: FO4_PDB (?Sum@NiControllerManager@@QEAA_NPEAVNiControllerSequence@@0MHM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 5.4)
bool NiControllerManager::Sum(NiControllerSequence* self /* src: GUESS (medium) first Activate-style target */, NiControllerSequence* other /* src: GUESS (medium) second target passed as e */, float time /* src: GUESS (medium) first pass parameter c */, char flag /* src: GUESS (medium) passed as a to both calls */, float duration /* src: GUESS (low) passed as d */) {
    SKD_FN(140f51f70);
    Opaque_140f51f70_unused* unused /* src: GUESS (low) unused by the body */ = (Opaque_140f51f70_unused*)this;
    if (!self->Activate(flag, 0, time, duration, other, 0))
        return false;
    float mirrored = *(float*)kFloat_1_copy10;  // src: GUESS (high) mirror base for 1.0 - time
    if (other->Activate(flag, 1, mirrored - time, duration, 0, 0))
        return true;
    return false;
}

// sub_140f52a70  name: NiControllerManager::NiControllerManager  // src: LE_MAP (??0NiControllerManager@@IAE@XZ, matched by the vtables it references: ?$NiTObjectArray@V?$NiPointer@VNiControllerSequence@@@@,NiCo...)
// sub_140f52a70: NiControllerManager-style constructor; base init, field setup, MM allocation of sub-object at +0xa0.
NiControllerManager* NiControllerManager::Construct_140f52a70() {
    SKD_FN(140f52a70);
    Struct_140f6a250* subObject;  // src: GUESS (medium)
    Struct_140f6a250* allocated;  // src: GUESS (medium)
    // base class init first, then our vtable and fields
    this->NiTimeController::Construct();
    (*(void**)this) = vtbl_141a51d70;
    subObject = 0;
    *(int*)&this->sequenceArray.capacity = 0;
    *(int*)&this->sequenceArray.size = 0xA0000;
    this->sequenceArray.data = nullptr;
    this->sequenceArray.__vftable = vtbl_141a51d60;
    *(void**)&this->activeSequences = 0;
    this->activeSequences.unk08 = 0;
    *(unsigned long long*)&this->stringMap.capacity = 0;
    this->stringMap.good = 0;
    this->stringMap.sentinel = g_NiControllerManager_data;
    this->stringMap.entries = nullptr;
    this->cumulative = false;
    *(void**)&this->tempBlendSeqs = 0;
    this->tempBlendSeqs.unk08 = 0;
    this->objectPalette = 0;
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (Struct_140f6a250*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18u, 0, false);
    if (allocated)
        subObject = (Struct_140f6a250*)BSAnimNoteListener_ctor(allocated);
    this->listener = (BSAnimNoteListener*)subObject;
    return this;
}
