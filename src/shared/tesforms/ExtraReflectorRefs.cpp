// ExtraReflectorRefs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraReflectorRefs.h
#include "extra_data_base_ctor.h"
#include "types/ExtraReflectorRefs.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
struct TESObjectREFR;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void dtor_140ce0f30(void*);
extern "C" char vtbl_1417e9f38[];
namespace {
struct M1 {
    char b[0x10];
    M1() { BSTArrayHeapAllocator_ctor(this); }
    ~M1() { dtor_140ce0f30(this); }
};
struct M2 {
    char b[8];
    M2() { BSTArrayBase_ctor(this); }
};
struct Cls23 : ExtraBase23 {
    static void* operator new(unsigned long long, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
    M1 m1;
    M2 m2;
    Cls23() : ExtraBase23(vtbl_1417e9f38) {}
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_MoveItems(void*, long long, unsigned long long, unsigned, unsigned, int);  // 140ce0980
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR*);  // 1402e4ac0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm*, int);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm*, TESFile*);  // 1401e6d00
extern "C" void ExtraDataList_SetReflectsRef(long long, long long, int);  // 14016cd90
namespace {
struct ObjWithArr {
    char pad0[0x10];
    unsigned int* data;
    unsigned int cap;
    unsigned int pad1;
    unsigned int size;
};
}
namespace {
// Struct_1401837d0_srcArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401837d0_srcArr {
    unsigned char _pad_0[0x20];
    unsigned int refCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401837d0_srcArr) == 0x24, "Struct_1401837d0_srcArr layout");
}
namespace {
// Struct_1401837d0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401837d0_dst {
    unsigned char _pad_0[0x18];
    unsigned int capacity;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    int refCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401837d0_dst) == 0x24, "Struct_1401837d0_dst layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// 140ce0a20
struct AllocFunctorH {
    void* vtbl;
    void* arr;
};
// sub_140183940: TLS tag scope (set 0x61) around conditional holder release at a1+0x10.
namespace {
// Struct_140183940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140183940_self {
    unsigned char _pad_0[0x10];
    unsigned char refList[0x10];        // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (ExtraReflectorRefs::RefList)
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_140183940_self) == 0x24, "Struct_140183940_self layout");
}
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_140183940 {
    unsigned old;
    TagScope_140183940() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x61;
    }
    ~TagScope_140183940() { core1_tlsAllocTag = old; }
};
}

// sub_14017b440  name: ExtraReflectorRefs::ExtraReflectorRefs  // src: FO4_PDB (ExtraReflectorRefs::ExtraReflectorRefs, vtref sim 0.73)
// ExtraReflectorRefs ctor
void* ExtraReflectorRefs::Construct() {
    SKD_FN(14017b440);
    Cls23* self = (Cls23*)this;
    __assume(self != 0);
    return new (self) Cls23();
}

// sub_14017d870  name: ExtraReflectorRefs::~ExtraReflectorRefs  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraReflectorRefs())
// BSExtraData-style dtor: release member holders, set vtable, optionally free (size 0x28).
ExtraReflectorRefs* ExtraReflectorRefs::Destruct_14017d870(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14017d870);
    try {
        if (this->refs.data) {
            BSTArrayHeapAllocator_Deallocate(&this->refs);
            this->refs.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->refs.size);
        BSTArrayHeapAllocator_dtor(&this->refs);
        *(void**)this = BSExtraData_vftable;  // reset vtable
        if (freeFlag & 1)  // bit 0 requests delete of the 0x28-byte object
            operator_delete_sized(this, 0x28);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140183650  name: ExtraReflectorRefs::InitItem  // src: FO4_PDB (order: between 140182fb0 and 140183bd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 341, here 367)
// sub_140183650 -- walk the id array at param_1 (+0x10 data / +0x20 count): resolve each id to a
// form, drop invalid entries, and refresh valid ones' mapping against targetRef. TagScope(0x61).
void ExtraReflectorRefs::InitItem(TESObjectREFR* targetRef /* src: GUESS (low) target container */) {
    SKD_FN(140183650);
    TagScope tag(0x61);

    unsigned long long index = 0;  // src: GUESS (medium) loop cursor over id array
    if ((int)this->refs.size != 0) {
        unsigned count;  // src: GUESS (medium) current entry count
        do {
            int formId = ((int*)this->refs.data)[index];  // src: GUESS (medium) id at cursor
            TESFile* handle = TESForm_GetFile(targetRef, 0xffffffff);  // src: GUESS (low) lookup handle
            int idBuf[2];  // src: GUESS (low) id staging buffer
            idBuf[0] = formId;
            TESForm_AddCompileIndex((TESForm*)idBuf, handle);
            TESObjectREFR* form = (TESObjectREFR*)TESForm_GetFormByNumericID(idBuf[0]);
            if (form == nullptr || TESObjectREFR_GetRefPersists(form) == 0) {
                // invalid entry: remove it from the array
                int curIndex = index;  // src: GUESS (medium) position of removed entry
                if ((int)this->refs.size == 1) {
                    count = 1;
                    if ((long long)this->refs.data != 0) {
                        this->refs.size = 0;
                        count = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems((void*)&this->refs.size, (long long)this->refs.data, index,
                                           curIndex + 1, ((int)this->refs.size - curIndex) - 1, 4);
                    this->refs.size = (int)this->refs.size - 1;
                    count = this->refs.size;
                }
                index = curIndex - 1;
            } else {
                // valid entry: refresh its mapping against the target
                char mappingBuf[4];  // src: GUESS (low) scratch for mapping lookup
                int* mapping = (int*)targetRef->GetHandle((unsigned*)mappingBuf);  // src: GUESS (low) mapping handle [retyped mapping -> int*: GUESS (confidence: low), read off the code]
                ExtraDataList_SetReflectsRef((unsigned long long)&form->extraList, (long long)mapping, 1);
                int* idData = (int*)this->refs.data;  // src: GUESS (medium) id array base [retyped idData -> int*: GUESS (confidence: low), read off the code]
                char valueBuf[4];  // src: GUESS (low) scratch for value lookup
                int* value = (int*)form->GetHandle((unsigned*)valueBuf);  // src: GUESS (low) resolved value
                ((int*)idData)[index] = *value;
                count = this->refs.size;
            }
            unsigned next = (unsigned)index + 1;  // src: GUESS (medium) advanced cursor
            index = next;
        } while ((unsigned)index < count);
    }
}

// sub_140183b40  name: ExtraReflectorRefs::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_140183b40: inequality comparison of two 32-bit arrays at +0x10
bool ExtraReflectorRefs::IsNotEqual(BSExtraData* b__p) {
    SKD_FN(140183b40);
    const ExtraReflectorRefs* a = this;
    const ObjWithArr* b = (const ObjWithArr*)b__p;
    unsigned int n = a->refs.size;
    bool eq = false;
    if (b->size == n) {
        unsigned int i = 0;
        eq = true;
        if (n != 0) {
            do {
                if (!eq)
                    break;
                eq = (((unsigned int* const)a->refs.data)[i] == b->data[i]) ? eq : false;
                ++i;
            } while (i < n);
        }
    }
    return !eq;
}

// sub_1401837d0  name: ExtraReflectorRefs::Copy  // src: FO4_PDB (order: between 140183650 and 140183bd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 346, here 347)
// sub_1401837d0 -- when param_1 and param_2 are the same extra-data type, clear param_1's int
// array and append all of param_2's elements into it (growing as needed). TagScope(0x61) + nested.
void ExtraReflectorRefs::Copy(long long* srcArr /* src: GUESS (medium) */) {
    SKD_FN(1401837d0);
    Struct_1401837d0_dst* dst /* src: GUESS (medium) */ = (Struct_1401837d0_dst*)this;
    TagScope tag(0x61);  // src: GUESS (low)

    int dstType = ((long long (*)(long long*))(*(const ExtraReflectorRefs_vtbl**)dst)->GetType)((long long*)dst);  // src: GUESS (medium)
    int srcType = ((long long (*)(long long*))(*(const BSExtraData_vtbl**)srcArr)->GetType)(srcArr);  // src: GUESS (medium)
    if (dstType == srcType) {
        long long* dstData = (long long*)dst + 2;  // src: GUESS (medium)
        {
            // Temporarily retag allocations to 0x61 while the old buffer is freed.
            unsigned savedTag = h5_tlsAllocTag;  // src: GUESS (medium)
            h5_tlsAllocTag = 0x61;
            if (*dstData != 0) {
                BSTArrayHeapAllocator_Deallocate(dstData);
                dst->refCount = 0;
            }
            h5_tlsAllocTag = savedTag;
        }
        // Reserve room for the existing count plus the incoming count.
        unsigned newCap = (int)srcArr[4] + (int)((long long*)dst)[4];  // src: GUESS (medium)
        if (newCap < dst->capacity) newCap = dst->capacity;
        AllocFunctorH allocFn;  // src: GUESS (medium)
        allocFn.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.arr = dstData;
        BSTArrayBase_SetAllocSize(&dst->refCount, &allocFn, (int)((long long*)dst)[3], newCap, 4);
        if ((int)srcArr[4] != 0) {
            unsigned long long idx = 0;  // src: GUESS (medium)
            do {
                unsigned* srcBuf = (unsigned*)srcArr[2];  // src: GUESS (medium) [retyped srcBuf -> unsigned*: GUESS (confidence: low), read off the code]
                AllocFunctorH allocFn2;  // src: GUESS (medium)
                allocFn2.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocFn2.arr = dstData;
                // Claim a new slot in dst and copy the src element into it.
                unsigned slot = BSTArrayBase_AddUninitialized(&dst->refCount, &allocFn2, (int)((long long*)dst)[3], 4);  // src: GUESS (medium)
                if (slot != 0xffffffff)
                    *(unsigned*)(*dstData + (unsigned long long)slot * 4) = srcBuf[idx];
                unsigned nextIdx = (unsigned)idx + 1;  // src: GUESS (medium)
                idx = nextIdx;
            } while ((unsigned)idx < ((Struct_1401837d0_srcArr*)srcArr)->refCount);
        }
    }
}

// sub_140183940  name: ExtraReflectorRefs::ClearReferenceData  // src: FO4_PDB (order: between 140183650 and 140183bd0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 94, here 108)
// sub_140183940: TLS tag scope (set 0x61) around conditional holder release at a1+0x10.
void ExtraReflectorRefs::ClearReferenceData() {
    SKD_FN(140183940);
    Struct_140183940_self* self /* src: GUESS (low) (only offsets 0x10 and 0x20 are used) */ = (Struct_140183940_self*)this;
    TagScope_140183940 tag;
    void** holder = (void**)&self->refList;  // src: GUESS (medium) (pointer slot at +0x10, released when set)
    if (*holder) {
        BSTArrayHeapAllocator_Deallocate(holder);
        self->unk20 = 0;
    }
}
