// bhkExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkExtraData.cpp.
#include "types/NiRefObject.h"
#include "types/NiCloningProcess.h"
#include "types/NiExtraData.h"
#include "types/bhkExtraData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c1ab0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c1ab0_dst {
    unsigned char _pad_0[0x18];
    unsigned char objects[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of bhkExtraData)
};
static_assert(sizeof(Struct_1410c1ab0_dst) == 0x20, "Struct_1410c1ab0_dst layout");
}

namespace {
// Struct_1410c1ab0_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c1ab0_clone {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c1ab0_clone) == 0x10, "Struct_1410c1ab0_clone layout");
}

namespace {
// Struct_1410c21f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c21f0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c21f0_node) == 0x10, "Struct_1410c21f0_node layout");
}

// Opaque_1410c1ab0_clone: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c1ab0_clone;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
struct BSStringPool__Entry;
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, void*);  // 140ef9840
extern "C" __int64 BSTArray_NiPointer_Resize(void* p, unsigned n);  // 1410c25f0
namespace {
struct TagScope {
    unsigned* slot;
    explicit TagScope(unsigned* s) : slot(s) {}
    ~TagScope() { _ReadWriteBarrier(); }
};
}
struct IAllocatorFunctor;
namespace {
struct FunctorObj {
    void* vt;
    void* p;
};
// heap BSTArray: data +0, capacity +8, size +0x10 (retail grows a1+0x28 = array+0x10; size was at +0xc)
struct BSTArr {
    void** data;
    unsigned cap;
    unsigned pad0c;
    unsigned size;
    unsigned pad14;
};
static_assert(sizeof(BSTArr) == 0x18, "BSTArray");
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" NiExtraData* NiObjectNET_GetExtraData(char* self, long long* keyPtr);  // 140eeae90
extern "C" char DAT_143338ae8[];
namespace {
struct TmpKey {
    long long buf;
    ~TmpKey() { BSFixedString_Release((BSStringPool__Entry*)&buf); }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void clib_BSTArray_void_Clear(char* self);  // 1410c23b0
extern "C" void NiExtraData_dtor_f9b00(void** self);  // 140ef9b00
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char vtbl_141a91ba0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct BasePart {
    void* vt;
    char pad[0x10];
    __forceinline ~BasePart() {
        NiExtraData_dtor_f9b00(&vt);
    }
};

struct ArrPart {
    RefObj** data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrPart() {
        clib_BSTArray_void_Clear((char*)this);
    }
};

struct ExtraData : BasePart {
    ArrPart arr;
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
    __forceinline ~ExtraData() {
        vt = vtbl_141a91ba0;
        unsigned* slot = &core1_tlsAllocTag;
        unsigned old = *slot;
        *slot = 0x3e;
        RefObj** p = arr.data;
        if (p) {
            uint32_t n = arr.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    RefObj* item = *p;
                    if (item && _InterlockedExchangeAdd(&item->rc, -1) == 1) {
                        ((NiRefObject*)item)->DeleteThis();
                    }
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&arr.data);
            arr.size = 0;
        }
        *slot = old;
    }
};
}

// sub_1410c1ab0  name: bhkExtraData::CopyTo  // src: GUESS (confidence: medium) (copies base via sub_140ef9840 into dst, resizes dst children array, clones each child via vtable slo)
// sub_1410c1ab0: TLS-tagged (0x3E) loop appending refcounted children from a1 into a2's BSTArray; returns old/new tag.
__int64 bhkExtraData::CopyTo(NiExtraData* dst /* src: GUESS (low) */, NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(1410c1ab0);
    unsigned* tagSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope guard(tagSlot);
    unsigned savedTag = *tagSlot;  // src: GUESS (medium)
    unsigned oldTag = savedTag;  // src: GUESS (medium)
    *tagSlot = 0x3E;
    NiExtraData_CopyMembers(this, dst, cloning);
    unsigned count = this->objects.size;  // src: GUESS (medium)
    NiExtraData* children = (NiExtraData*)((Struct_1410c1ab0_dst*)dst)->objects;  // src: GUESS (medium)
    __int64 resizeResult = BSTArray_NiPointer_Resize(children, count);  // src: GUESS (medium)
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        do {
            void* child = *(void**)((char*)(*(void**)&this->objects) + offset);  // src: GUESS (medium)
            if (child) {
                Opaque_1410c1ab0_clone* clone = (Opaque_1410c1ab0_clone*)(*(void* (**)(void*, void*))(*(char**)child + 0xB8))(child, cloning);  // src: GUESS (medium)
                if (clone) {
                    void* descr[2];  // src: GUESS (low)
                    descr[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    descr[1] = children;
                    unsigned index = BSTArrayBase_AddUninitialized((unsigned*)&children->name, descr, children->_refCount, 8);  // src: GUESS (medium)
                    descr[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (index != 0xFFFFFFFF) {
                        ((void**)*(void**)children)[index] = clone;
                        _InterlockedIncrement((volatile long*)((Struct_1410c1ab0_clone*)clone)->refCount);
                    }
                }
            }
            offset += 8;
            --count;
        } while (count);
        *tagSlot = oldTag;
        return oldTag;  // src: GUESS (low)
    }
    *tagSlot = savedTag;
    return resizeResult;  // src: GUESS (low)
}

// sub_1410c2000  name: bhkExtraData::AddObject  // src: GUESS (confidence: medium) (appends item to the BSTArray at +0x18 via ReserveSlot, then AddRefs it)
// sub_1410c2000: if a2 != 0, insert a2 into the BSTArray at a1+0x18 via sub_140ce0a20 and AddRef it (+8).
void bhkExtraData::AddObject(char* item /* src: GUESS (medium) */) {
    SKD_FN(1410c2000);
    if (item) {
        // BSTArray lives at offset 0x18 (header field objects)
        BSTArr* arr = (BSTArr*)&this->objects;  // src: GUESS (medium)
        FunctorObj f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->cap, 8u);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            arr->data[index] = item;
            // AddRef the inserted object (refcount at +8)
            _InterlockedIncrement((volatile long*)(item + 8));
        }
    }
}

// sub_1410c21f0  name: bhkExtraData::FindHKEExtraEntry  // src: GUESS (confidence: medium) (builds "HKE" key, calls FindExtraDataById on self, then walks a list to a sentinel)
// sub_1410c21f0: null-checked lookup of "HKE" entry via vtable list walk against DAT_143338ae8; returns object or 0.
long long bhkExtraData::FindHKEExtraEntry() {
    SKD_FN(1410c21f0);
    s64 result = 0;  // src: GUESS (medium)
    if (this) {
        NiExtraData* entry;  // src: GUESS (medium)
        {
            // key buffer must be released after the lookup
            TmpKey key;  // src: GUESS (medium)
            entry = NiObjectNET_GetExtraData((char*)this, (long long*)BSFixedString_ctor_b0f90((char**)&key.buf, "HKE"));
        }
        if (entry) {
            Struct_1410c21f0_node* node = (Struct_1410c21f0_node*)entry->GetRTTI();  // src: GUESS (medium)
            char found;  // src: GUESS (medium)
            if (node) {
                // walk the list at +8 until the sentinel is found
                while ((char*)node != bhkExtraData_ms_RTTI) {
                    node = (Struct_1410c21f0_node*)node->next;
                    if (!node)
                        goto LABEL_6;
                }
                found = 1;
            } else {
            LABEL_6:
                found = 0;
            }
            if (found)
                return (long long)entry;
        }
    }
    return result;
}

// sub_1410c2450  name: bhkExtraData::~bhkExtraData  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkExtraData, by order between named slots)
// sub_1410c2450: bhkExtraData scalar deleting destructor
// locals: src: GUESS (confidence: medium) (named from their use)
void* bhkExtraData::DeletingDtor(unsigned int flags) {
    SKD_FN(1410c2450);
    ExtraData* extraData = (ExtraData*)this;
    extraData->ExtraData::~ExtraData();
    if (flags & 1)
        ExtraData::operator delete(extraData, sizeof(ExtraData));
    return extraData;
}
