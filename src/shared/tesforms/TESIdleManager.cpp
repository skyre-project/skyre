// TESIdleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESIdleManager.h
#include "types/TESIdleManager.h"
#include "polymorphic_object.h"
#include "types/NiFormArray.h"
#include "types/TESIdleForm.h"
#include "types/NiTLargePrimitiveArray.h"
#include "skd_ints.h"
#include "types/TESObjectACTI.h"
#include <stddef.h>
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names
#include "types/TESFile.h"
#include "types/TESObjectREFR.h"
#include "types/TESModel.h"
#include "types/NiAVObject.h"
#include "types/Struct_1403b8390.h"
#include "types/Struct_1403ba390.h"
#include "types/Actor.h"
#include "types/BGSActionData.h"
#include "types/BGSKeyword.h"
#include "types/BGSAction.h"
#include "array_element.h"

namespace {
// Struct_TESIdleForm_childIdles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESIdleForm_childIdles_el {
    unsigned char unk00[0x18];  // 00
};
}
struct NiFormArray;
struct TESForm;
namespace {
// Struct_1403b88c0_bucket_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b88c0_bucket_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1403b88c0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b88c0_it {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned long long unk10;           // 10
};
}
namespace {
// Struct_1403b88c0_bucket: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b88c0_bucket {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}
namespace {
// Struct_1403b88c0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b88c0_rec {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];           // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x4];
    unsigned int unk34;  // 34
};
}
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" TESForm* NiFormArray_GetFormAt(NiFormArray* arr, unsigned int idx);  // 14024aee0
extern "C" void EmptyFunction_bb1d0(void* a, void* b);  // 1403bb1d0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void operator_delete_sized(void* p, u32 size) noexcept;  // 1415a743c
extern "C" char vtbl_14182ce10[];
namespace {
struct LargeArr {
    void* vt;
    void* data;
    u64 pad[2];
    __forceinline ~LargeArr() {
        vt = vtbl_14182ce10;
        crt_NiFree((const char*)data);
    }
};
}
namespace {
struct FixedStr {
    void* data;
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};
}
namespace {
struct Record {
    LargeArr a0;
    LargeArr a1;
    FixedStr s;
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x48);
    }
};
}
struct NiTLargePrimitiveArray;
extern "C" NiTLargePrimitiveArray* TESIdleManager_GetIdleAnimRoot_b8da0(void* self, TESForm* obj);  // 1403b8da0
// Opaque_1403b9ec0_outStr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b9ec0_outStr;
extern "C" const char* TESModel_GetModel_eb3f0(TESObjectACTI* form);  // 1401eb3f0
struct TESModelTextureSwap;
extern "C" void* BGSModelMaterialSwap_ctor(void*);  // 1401ecce0
namespace {
struct C {
    char d[0x38];
    C() { BGSModelMaterialSwap_ctor(d); }
    ~C() { ((TESModelTextureSwap*)d)->Destruct(); }
};
}
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void TESIdleManager_GetBehaviorGraphNameFromModelAnd3D(const char* a1, NiNode* a2, void* a3);  // 1403b9f30
extern "C" bool TESNPC_GetRootBehaviorGraphName(char* self, void* x);  // 1403be360
struct TESFile;
namespace {
// Struct_1403b8480_owner_2: the part of an object this function uses; src: SHAPE (a view, used as TESIdleManager by the code it comes from or goes to, field names from there)
struct Struct_1403b8480_owner_2 {
    unsigned char _pad_0[0x38];
    void* loadedIdleArrayBuffer;  // 38
    unsigned char _pad_40[0x8];
    unsigned int loadedIdleArraySize;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1403b8480_owner_2) == 0x50, "Struct_1403b8480_owner_2 layout");
}
namespace {
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void NiTLargeArray_SetSize_4afc0(NiFormArray* list /* src: GUESS (medium) */, unsigned int newCapacity /* src: GUESS (medium) */);  // 14024afc0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" NiFormArray* GetOrCreateNamedFormArray(void* self, void* ref);  // 1403b9ce0
// 1403b9ce0
namespace {
struct Functor {
    void* vf;
    void* p;
    Functor(void* self) : vf((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), p(self) {}
    ~Functor() {}
};
}
// Opaque_1403b85a0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b85a0_form;
namespace {
// Struct_1403b85a0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b85a0_key {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1403b85a0_key) == 0x30, "Struct_1403b85a0_key layout");
}
namespace {
}
namespace {
// Struct_1403b8620_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b8620_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403b8620_obj) == 0x18, "Struct_1403b8620_obj layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool TESIdleForm_InitParents(void* p);  // 1403b7390
struct Opaque_1403b8780_unusedArg;
struct NiNode;
struct Opaque_1403b8da0_resolved;
extern "C" unsigned char BSTHashMap_Find_bb040(void*, void*, void*);  // 1403bb040
// 140eb1100
namespace {
struct Str {
    char* p;
    Str() {}
    ~Str() { BSFixedString_Release(this); }
};
}
namespace {
}
namespace {
// Struct_1403b8e80_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b8e80_base {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b8e80_base) == 0x50, "Struct_1403b8e80_base layout");
}
// 1403bb040
namespace {
struct Str19 {
    char* p;
    ~Str19() { BSFixedString_Release(&p); }
};
}
struct Actor;
struct BGSActionData;
struct TESIdleForm;
namespace {
// Struct_1403b9040_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b9040_handle {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_1403b9040_handle) == 0x2C, "Struct_1403b9040_handle layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int size);  // 140154440
extern "C" long long TESIdleManager_GetIdleForSequence(void* a, BGSActionData* b, void* c, Actor* d);  // 1403ba100
extern "C" NiFormArray* TESIdleManager_GetIdleAnimRoot_b8e80(void* a, TESForm* b);  // 1403b8e80
extern "C" TESIdleForm* TESIdleForm_GetIdleToPlay(TESIdleForm* a, void* b, void* c);  // 1403b78d0
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char*);  // 140eb1280
extern "C" void* ConditionCheckParams_ctor_a6660(void* self, Actor* a, Actor* b, void* p);  // 1404a6660
namespace {
// Struct_1403b91d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b91d0_record {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1403b91d0_record) == 0x2C, "Struct_1403b91d0_record layout");
}
extern "C" long long TESIdleForm_VisitIdleTree_ba220(char* self, long long* args);  // 1403ba220
struct NiAVObject;
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" char AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(const NiAVObject*, void*, void*);  // 140549600
extern "C" unsigned short SplitPathAtLastSeparator(void*, void*, void*);  // 140ec0f70
extern "C" bool SplitPathExtension(const char*, void*, void*);  // 140ec10e0
extern "C" void* BSString_Append_bacf0(void*, const char*);  // 1403bacf0
extern "C" bool AnimationSystemUtils_GetRootBehaviorFilenameFromProject(const void*, const void*, void*);  // 140549370
extern "C" bool BSResource_NormalizePath(const char*, void*, char);  // 140ec1280
extern "C" char DAT_141b58020[];
namespace {
struct FS {
    const char* p;
    ~FS() { BSFixedString_Release(this); }
};
// Path buffer: inline text storage followed by a string pointer and length.
struct PB {
    char buf[0x108];
    const char* ptr;
    int len;
};
}
extern "C" unsigned int TESIdleForm_GetChildCount(TESIdleForm* p);  // 1403b7b60
extern "C" long long TESIdleForm_GetChildByIndex(long long p, unsigned int idx);  // 1403b7b80
extern "C" long long TESIdleForm_GetChildIdleToPlay(long long p, void* key, void*);  // 1403b7a50
namespace {
// Struct_1403b8f60_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b8f60_found {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b8f60_found) == 0x28, "Struct_1403b8f60_found layout");
}
namespace {
// Struct_1403b9b40_formRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b9b40_formRec {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_1403b9b40_formRec) == 0x2C, "Struct_1403b9b40_formRec layout");
}
// Opaque_1403b9b40_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b9b40_d;
// Opaque_1403b9b40_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b9b40_e;
struct Req {
    void* a;
    void* b;
    void* c;
    void* d;
};

// sub_1403b88c0  name: TESIdleManager::DestroyRootIdleArrays  // src: LE_MAP (?DestroyRootIdleArrays@TESIdleManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESIdleManager::DestroyRootIdleArrays() {
    SKD_FN(1403b88c0);
    TESIdleForm* self = (TESIdleForm*)this;
    NiFormArray* buckets = self->childIdles;  // src: GUESS (medium) (hash bucket storage at +0x30)
    u64 last = buckets ? (u64)buckets + 0x18ull * self->formID : 0;  // src: GUESS (medium) (one past last bucket)
    u64 it = 0;  // src: GUESS (medium) (bucket iterator)
    u64 end = 0;  // src: GUESS (medium) (bucket array end)
    if (buckets) {
        end = (unsigned long long)&((Struct_TESIdleForm_childIdles_el*)buckets)[self->formID];
        char found = 0;  // src: GUESS (low) (occupied-bucket flag)
        it = (u64)buckets;
        do {
            if (it >= end) break;
            if (((Struct_1403b88c0_it*)it)->unk10)
                found = 1;
            else
                it += 0x18;
        } while (!found);
    }
    if (it != last) {
        do {
            if (it) {
                Struct_1403b88c0_rec* rec = (Struct_1403b88c0_rec*)((Struct_1403b88c0_it*)it)->unk08;  // src: GUESS (medium) (record owned by bucket)
                if (rec) {
                    u32 n = rec->unk14;
                    for (u32 i = 0; i < n; ++i) {
                        TESIdleForm* o = (TESIdleForm*)NiFormArray_GetFormAt((NiFormArray*)rec, i);  // src: GUESS (confidence: medium) (read off the code: o -> TESIdleForm)
                        if (o) ((PolymorphicObject*)o)->DeletingDtor(1);
                    }
                    n = rec->unk14;
                    for (u32 i = 0; n && i < (u32)rec->unk14; ++i) ((u64*)rec->unk08)[i] = 0;
                    *(u64*)&rec->unk14 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_1403b88c0_rec)
                    u32 m = rec->unk34;  // src: GUESS (low) (second array count)
                    for (u32 i = 0; i < m; ++i) {
                        TESIdleForm* o = (TESIdleForm*)NiFormArray_GetFormAt((NiFormArray*)&rec->unk20, i);
                        if (o) ((PolymorphicObject*)o)->DeletingDtor(1);
                    }
                    m = rec->unk34;
                    for (u32 i = 0; m && i < (u32)rec->unk34; ++i) ((u64*)rec->unk28)[i] = 0;
                    *(u64*)&rec->unk34 = 0;
                    delete (Record*)rec;
                }
            }
            do it += 0x18;
            while (it < end && !((Struct_1403b88c0_it*)it)->unk10);
        } while (it != last);
    }
    u64* cur = nullptr;  // src: GUESS (medium) (object array cursor)
    if (*(u32*)&self->animFileName.data) cur = (u64*)self->parentIdle;
    for (;;) {
        u32 count = *(u32*)&self->animFileName.data;  // src: GUESS (medium) (object array count)
        u64* arrEnd = count ? (u64*)&((void**)self->parentIdle)[count] : nullptr;  // src: GUESS (medium) (object array end)
        if (cur == arrEnd) break;
        if (*cur) ((PolymorphicObject*)(*cur))->DeletingDtor(1);
        ++cur;
    }
    if (self->parentIdle) {
        BSTArrayHeapAllocator_Deallocate(&self->parentIdle);
        *(u32*)&self->animFileName.data = 0;
    }
    Struct_1403b88c0_bucket* bucket = (Struct_1403b88c0_bucket*)self->childIdles;  // src: GUESS (medium) (bucket being cleared)
    if (bucket) {
        int n = self->formID;
        if (n) {
            do {
                --n;
                if (bucket->unk10) {
                    EmptyFunction_bb1d0(bucket, ((Struct_1403b88c0_bucket_2*)bucket)->unk08);
                    bucket->unk10 = 0;
                    BSFixedString_Release(bucket);
                }
                ++bucket;
            } while (n);
            n = self->formID;
        }
        *(int*)&self->inGameFormFlags = n;
        self->pad1C = n;
    } else {
        *(u64*)&self->formID = 0;
        self->pad1C = 0;
    }
}

// sub_1403b8f90  name: TESIdleManager::RemoveAsActionRoot  // src: LE_MAP (?RemoveAsActionRoot@TESIdleManager@@QAEXPAVTESIdleForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESIdleManager::RemoveAsActionRoot(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1403b8f90);
    NiTLargePrimitiveArray* self = (NiTLargePrimitiveArray*)this;
    if (!form)
        return;
    NiTLargePrimitiveArray* formArray = TESIdleManager_GetIdleAnimRoot_b8da0(self, form);  // src: GUESS (medium) (NiFormArray for the form)
    if (!formArray)
        return;
    unsigned int count = formArray->_freeIdx;  // src: GUESS (medium) (size captured once)
    for (unsigned int idx = 0; idx < count; ++idx) {  // src: GUESS (high) (loop index)
        if (NiFormArray_GetFormAt((NiFormArray*)formArray, idx) == (void*)form) {
            void** slots = (void**)formArray->_data;  // src: GUESS (medium) (backing slot array)
            if (idx < formArray->_freeIdx) {
                if (slots[idx])
                    --formArray->_size;
            } else {
                formArray->_freeIdx = idx + 1;
            }
            slots[idx] = 0;
        }
    }
}

// sub_1403b9ec0  name: TESIdleManager::GetBehaviorGraphNameForForm  // src: LE_MAP (?GetBehaviorGraphNameForForm@TESIdleManager@@CAXPAVTESForm@@AAVBSFixedString@@PBVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void TESIdleManager::GetBehaviorGraphNameForForm(TESObjectACTI* self, void* outStr__p, NiNode* outPath /* src: GUESS (low) */) {
    SKD_FN(1403b9ec0);
    Opaque_1403b9ec0_outStr* outStr /* src: GUESS (low) */ = (Opaque_1403b9ec0_outStr*)outStr__p;
    TESForm* const form = self;  // src: GUESS (medium)
    unsigned char formType = form->formType;  // src: GUESS (high)
    if (formType == 0x2b) {
        TESNPC_GetRootBehaviorGraphName((char*)self, outStr);
    } else if (formType == 0x4e) {
        BSFixedString_assign_b11e0((char**)outStr, (char**)&self->model);
    } else {
        const char* text = TESModel_GetModel_eb3f0(self);  // src: GUESS (low)
        TESIdleManager_GetBehaviorGraphNameFromModelAnd3D(text, outPath, outStr);
    }
}

// sub_1403b8480  name: TESIdleManager::AddLoadedIdle  // src: LE_MAP (?AddLoadedIdle@TESIdleManager@@QAEXPAVTESIdleForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b8480: register object a2 into a1's bucket table keyed by a2's id, and link it into the owner list.
void TESIdleManager::AddLoadedIdle(TESIdleForm* form /* src: GUESS (medium) */) {
    SKD_FN(1403b8480);
    TESIdleManager* owner /* src: GUESS (medium) */ = this;
    if (!form)
        return;
    void** table = &((Struct_1403b8480_owner_2*)owner)->loadedIdleArrayBuffer;  // src: GUESS (medium)
    Functor f((char*)&((Struct_1403b8480_owner_2*)owner)->loadedIdleArrayBuffer);
    unsigned bucketIdx = BSTArrayBase_AddUninitialized(&((Struct_1403b8480_owner_2*)owner)->loadedIdleArraySize, &f,  // src: GUESS (low)
                                                       owner->loadedIdleArrayAllocSize, 8);  // src: GUESS (medium)
    if (bucketIdx != 0xFFFFFFFFu)
        ((void**)*table)[bucketIdx] = form;
    unsigned refHandle = *(unsigned*)&form->parentIdle;  // src: GUESS (low)
    TESFile* formCtx = TESForm_GetFile(form, -1);  // src: GUESS (low)
    TESForm_AddCompileIndex((TESForm*)&refHandle, formCtx);
    TESObjectREFR* refForm = (TESObjectREFR*)TESForm_GetFormByNumericID(refHandle);  // src: GUESS (medium)
    if (refForm && refForm->formType == 6) {
        void* listKey;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&listKey, &form->animFileName);
        NiFormArray* list = GetOrCreateNamedFormArray(owner, &listKey);  // src: GUESS (medium)
        BSFixedString_Release(&listKey);
        if (!list)
            goto LABEL_14;
        unsigned refCount = refForm->_refCount;  // src: GUESS (medium)
        unsigned freeIdx = list->_freeIdx;  // src: GUESS (medium)
        unsigned nextIdx = refCount + 1;  // src: GUESS (medium)
        // grow the list when the index is past capacity
        if (refCount >= freeIdx) {
            NiTLargeArray_SetSize_4afc0(list, nextIdx);
            freeIdx = list->_freeIdx;
        }
        void** slots = (void**)list->_data;  // src: GUESS (medium)
        if (refCount < freeIdx) {
            if (slots[refCount])
                goto LABEL_13;
        } else {
            list->_freeIdx = nextIdx;
        }
        ++list->_size;
    LABEL_13:
        slots[refCount] = form;
    LABEL_14:
        form->parentIdle = 0;
        return;
    }
}

// sub_1403b85a0  name: TESIdleManager::AddIdleForAction  // src: FO4_PDB (TESIdleManager::AddIdleForAction, Diaphora partial match (Local affinity, ratio 0.708), agrees with candidate rank 1)
void TESIdleManager::AddIdleForAction(void* apIdle__p, void* apAction__p, NiFormArray* apRoot /* name src: FO4_PDB */) {
    SKD_FN(1403b85a0);
    char* ctx /* src: GUESS (low) */ = (char*)this;
    Opaque_1403b85a0_form* apIdle /* name src: FO4_PDB */ = (Opaque_1403b85a0_form*)apIdle__p;
    Struct_1403b85a0_key* apAction /* name src: FO4_PDB */ = (Struct_1403b85a0_key*)apAction__p;
    (void)ctx;
    if (apIdle && apAction && apRoot) {
        unsigned int freeIdx = apRoot->_freeIdx;  // src: GUESS (low)
        unsigned int index = apAction->unk28;  // src: GUESS (medium)
        unsigned int nextIndex = index + 1;  // src: GUESS (high)
        if (index >= freeIdx) {
            ((void (*)(NiFormArray* array /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */))NiTLargeArray_SetSize_4afc0)(apRoot, nextIndex);
            freeIdx = apRoot->_freeIdx;
        }
        char* slots = (char*)apRoot->_data;  // src: GUESS (medium)
        if (index < freeIdx) {
            if (*(void**)(slots + 8 * (uint64_t)index)) {
            LABEL_10:
                *(void**)(slots + 8 * (uint64_t)index) = apIdle;
                return;
            }
        } else {
            apRoot->_freeIdx = nextIndex;
        }
        ++apRoot->_size;
        goto LABEL_10;
    }
}

// sub_1403b8620  name: TESIdleManager::InitLoadedIdles  // src: FO4_PDB (order: between 1403b85a0 and 1403b8780; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 404, here 346)
// sub_1403b8620 -- compacts the pointer array at a1+0x38 (count @a1+0x48): pass 1 removes null / flagged (+0x10 bit3) entries
// and calls vfunc +0x98 on the rest; pass 2 removes entries for which sub_1403b7390 returns true. Returns the end pointer.
long long TESIdleManager::InitLoadedIdles() {
    SKD_FN(1403b8620);
    TESIdleManager* container /* src: GUESS (medium) */ = this;
    void** cursor = container->loadedIdleArraySize ? (void**)container->loadedIdleArrayBuffer : nullptr;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    long long endPtr = 0;  // src: GUESS (medium)
    for (;;) {
        count = container->loadedIdleArraySize;
        endPtr = count ? (long long)container->loadedIdleArrayBuffer + 8ULL * count : 0;
        if ((long long)cursor == endPtr)
            break;
        Struct_1403b8620_obj* obj = (Struct_1403b8620_obj*)*cursor;  // src: GUESS (medium)
        if (!obj || ((obj->unk10 >> 3) & 1)) {
            // null or flagged entry: remove it by shifting the tail down
            char* base = (char*)container->loadedIdleArrayBuffer;  // src: GUESS (medium)
            int index = ((char*)cursor - base) >> 3;  // src: GUESS (medium)
            int moveCount = 1;  // src: GUESS (medium)
            int tailCount = (int)count - index - 1;  // src: GUESS (medium)
            if ((unsigned)tailCount < (unsigned)moveCount)
                moveCount = tailCount;
            BSTArrayBase_MoveItems(&container->loadedIdleArraySize, base, index, (int)count - moveCount, moveCount, 8);
            if (--container->loadedIdleArraySize == 0)
                cursor = nullptr;
            else
                cursor = ARRAY_ELEMENT(void*, container->loadedIdleArrayBuffer, (unsigned)index);
        } else {
            ((TESForm*)obj)->InitItemImpl();
            ++cursor;
        }
    }
    count = container->loadedIdleArraySize;
    void** cursor2 = count ? (void**)container->loadedIdleArrayBuffer : nullptr;  // src: GUESS (medium)
    for (;;) {
        endPtr = count ? (long long)container->loadedIdleArrayBuffer + 8ULL * count : 0;
        if ((long long)cursor2 == endPtr)
            break;
        if (*cursor2 && TESIdleForm_InitParents(*cursor2)) {
            // entry matches the predicate: remove it by shifting the tail down
            char* base = (char*)container->loadedIdleArrayBuffer;  // src: GUESS (medium)
            int index2 = ((char*)cursor2 - base) >> 3;  // src: GUESS (medium)
            int moveCount2 = 1;  // src: GUESS (medium)
            int tailCount2 = container->loadedIdleArraySize - index2 - 1;  // src: GUESS (medium)
            if ((unsigned)tailCount2 < 1u)
                moveCount2 = tailCount2;
            BSTArrayBase_MoveItems(&container->loadedIdleArraySize, base, index2, container->loadedIdleArraySize - moveCount2, moveCount2, 8);
            count = container->loadedIdleArraySize - 1;
            container->loadedIdleArraySize = count;
            if (count)
                cursor2 = ARRAY_ELEMENT(void*, container->loadedIdleArrayBuffer, (unsigned)index2);
            else
                cursor2 = nullptr;
        } else {
            count = container->loadedIdleArraySize;
            ++cursor2;
        }
    }
    return endPtr;  // src: GUESS (low)
}

// sub_1403b8780  name: TESIdleManager::IsRootIdle  // src: FO4_PDB (TESIdleManager::IsRootIdle, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.921), agrees with candidate rank 1)
// Linear search over a3's elements via sub_14024aee0 for a2.
bool TESIdleManager::IsRootIdle(TESIdleForm* form /* src: GUESS (high) */, NiFormArray* container /* src: GUESS (medium) */) {
    SKD_FN(1403b8780);
    bool found = false;
    if (form && container) {
        unsigned int count = container->_freeIdx;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        if (count) {
            do {
                if (found)
                    break;
                if (container->GetFormAt(i) == form)
                    found = true;
                ++i;
            } while (i < count);
        }
    }
    return found;
}

// sub_1403b8da0  name: TESIdleManager::GetIdleAnimRoot  // src: FO4_PDB (TESIdleManager::GetIdleAnimRoot, grow rv6 G1)
// sub_1403b8da0 -- derive a name string from a node (type 0x2b / 0x4e / other), copy it, and if non-empty look it up via sub_1403bb040(this+8, &name, &out); returns out.
NiTLargePrimitiveArray* TESIdleManager::GetIdleAnimRoot(TESIdleForm* obj /* src: GUESS (medium) */) {
    SKD_FN(1403b8da0);
    NiTLargePrimitiveArray* self /* src: GUESS (medium) */ = (NiTLargePrimitiveArray*)this;
    NiTLargePrimitiveArray* result = 0;
    if (obj) {
        Str name;  // src: GUESS (medium)
        name.p = 0;
        uint8_t formType = obj->formType;  // src: GUESS (high)
        if (formType == 0x2b) {
            ((bool (*)(void*, void*))TESNPC_GetRootBehaviorGraphName)(obj, &name);
        } else if (formType == 0x4e) {
            ((void* (*)(void*, void*))BSFixedString_assign_b11e0)(&name, &obj->animFileName);
        } else {
            Opaque_1403b8da0_resolved* resolved = (Opaque_1403b8da0_resolved*)TESModel::GetModel(obj);  // src: GUESS (low)
            TESIdleManager_GetBehaviorGraphNameFromModelAnd3D((const char*)resolved, 0, &name);
        }
        Str nameCopy;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&nameCopy, &name);
        NiTLargePrimitiveArray* out = 0;  // src: GUESS (medium)
        if (nameCopy.p && *nameCopy.p) {
            // container lives at self+8, i.e. the _data slot of the array
            BSTHashMap_Find_bb040(&self->_data, &nameCopy, &out);
            result = out;
        }
    }
    return result;
}

// sub_1403b8e80  name: TESIdleManager::GetIdleAnimRoot  // src: FO4_PDB (order: between 1403b8da0 and 1403b8f60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 202, here 217)
// sub_1403b8e80 -- resolve the display name for object `obj` (base form at +0x40; name source depends on its type byte
// 0x2b / 0x4e / other), then look the name up in the string->value hash map at self+8; returns the mapped value or 0.
NiFormArray* TESIdleManager::GetIdleAnimRoot_1403b8e80(TESObjectREFR* obj /* src: GUESS (high) */) {
    SKD_FN(1403b8e80);
    TESIdleManager* self = this;
    Str19 displayName;  // src: GUESS (medium) -- string buffer filled by the name source
    displayName.p = 0;
    TESForm* base = (TESForm*)(*(char**)&obj->data.objectReference);  // src: GUESS (medium) -- base form of obj
    NiAVObject* obj3D = obj->Get3D2();  // src: GUESS (medium) -- 3D node passed to the name lookup
    unsigned char formTypeByte = base->formType;  // src: GUESS (medium) -- type byte selects the name source
    if (formTypeByte == 0x2b) {
        ((bool (*)(void*, void*))TESNPC_GetRootBehaviorGraphName)(base, &displayName.p);
    } else if (formTypeByte == 0x4e) {
        ((void* (*)(void*, void*))BSFixedString_assign_b11e0)(&displayName.p, &((TESIdleForm*)base)->animFileName);
    } else {
        TESIdleManager_GetBehaviorGraphNameFromModelAnd3D(TESModel::GetModel(base), (NiNode*)obj3D, &displayName.p);
    }
    Str19 key;  // src: GUESS (low) -- copy of the resolved name used as the map key
    BSFixedString_ctor_b1040(&key.p, &displayName.p);
    NiFormArray* result = 0;  // src: GUESS (medium) -- mapped value returned to the caller
    if (key.p && *key.p) {
        BSTHashMap_Find_bb040(&self->animRootMap, &key.p, &result);
    }
    return result;
}

// sub_1403b9040  name: TESIdleManager::GetIdleToPlay  // src: LE_MAP (?GetIdleToPlay@TESIdleManager@@QAEPAVTESIdleForm@@PAVBGSActionData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b9040 -- resolve (or lazily create) the cached handle for a 0x70-byte slot: when the slot at p2+0x40
// is empty, locate/create its 0x40 helper at p2+0x18, look up the entry via sub_1403b8e80 + sub_14024aee0, run
// the sub_1404a6660 key build and sub_1403b78d0 match (rejecting an unflagged/unverified hit); otherwise defer to
// sub_1403ba100. A usable hit is stored at +0x40/+0x48 and linked via sub_140eb11e0. Partial: transcribed from
// the decompiled control flow, not verified by diff.
long long TESIdleManager::GetIdleToPlay(BGSActionData* actionData /* src: GUESS (medium) */) {
    SKD_FN(1403b9040);
    Struct_1403b8390* resolver /* src: GUESS (low) */ = (Struct_1403b8390*)this;
    long long hit = 0;  // src: GUESS (medium)
    if (actionData == 0) return 0;
    TESObjectREFR* sourceRef = (TESObjectREFR*)(*(long long*)&actionData->source);  // src: GUESS (high)
    if (sourceRef != nullptr) {
        Actor* target = (Actor*)(*(void**)&actionData->target);  // src: GUESS (high)
        TESIdleForm* result = 0;  // src: GUESS (medium)
        if (actionData->sequence == nullptr) {
            Struct_1403b9040_handle* handle = (Struct_1403b9040_handle*)*(long long*)&actionData->action;  // src: GUESS (medium)
            if (handle == 0) handle = (Struct_1403b9040_handle*)BGSDefaultObjectManager_GetDefaultObject(0x40);
            char keyBuf[64];  // src: GUESS (low)
            result = 0;
            if (handle != 0) {
                hit = (long long)TESIdleManager_GetIdleAnimRoot_b8e80(resolver, sourceRef);  // src: GUESS (low)
                if (hit != 0) {
                    hit = (long long)NiFormArray_GetFormAt((NiFormArray*)hit, handle->unk28);  // src: GUESS (low)
                    if (hit != 0) {
                        ConditionCheckParams_ctor_a6660(keyBuf, (Actor*)sourceRef, target, 0);
                        result = TESIdleForm_GetIdleToPlay((TESIdleForm*)hit, keyBuf, sourceRef->loadedData);  // src: GUESS (low)
                        if (result != 0 && (result->data.flags & 2) == 0 && result->CheckIdleEvent() == 0)
                            result = 0;
                    }
                }
            }
        } else {
            result = (TESIdleForm*)TESIdleManager_GetIdleForSequence(resolver, actionData, sourceRef, target);
        }
        if (result != 0) {
            if ((result->data.flags & 2) != 0) {
                actionData->sequence = result;
                actionData->sequenceIndex = 0;
                result = (TESIdleForm*)TESIdleManager_GetIdleForSequence(resolver, actionData, actionData->source, (Actor*)(*(void**)&actionData->target));
            }
            if (result == 0) return 0;
            char blocked = BSFixedString_EqualsNoCase(&result->animEventName, 0);  // src: GUESS (medium)
            hit = (long long)result;
            if (blocked != 0) hit = 0;
            ((void* (*)(void* a, void* b))BSFixedString_assign_b11e0)(&actionData->animEvent, &result->animEventName);
            *(long long*)&actionData->animObjIdle = hit;
            return hit;  // src: GUESS (low)
        }
    }
    actionData->sequence = nullptr;
    actionData->sequenceIndex = 0;
    return 0;
}

// sub_1403b91d0  name: TESIdleManager::GetIdleToPlay  // src: LE_MAP (?GetIdleToPlay@TESIdleManager@@QAEPAVTESIdleForm@@PAVTESObjectREFR@@0PBVBGSAction@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.2)
// sub_1403b91d0: resolve/allocate a 0x40 record if a4 is null, look up obj via 1403b8e80/14024aee0, then query 1403b78d0 and validate with 1403b78b0.
TESIdleForm* TESIdleManager::GetIdleToPlay_1403b91d0(TESObjectREFR* ref /* src: GUESS (medium) */, Actor* extra /* src: GUESS (low) */, BGSKeyword* recordIn /* src: GUESS (medium) */) {
    SKD_FN(1403b91d0);
    Struct_1403b8390* self /* src: GUESS (low) */ = (Struct_1403b8390*)this;
    Struct_1403b91d0_record* record = (Struct_1403b91d0_record*)recordIn;  // src: GUESS (medium) (allocated 0x40 record when input is null)
    NiFormArray* refLookup;  // src: GUESS (medium) (result of 1403b8e80 lookup)
    TESIdleForm* entry;  // src: GUESS (medium) (result of 14024aee0 lookup)
    TESIdleForm* matchEntry;  // src: GUESS (medium) (result of 1403b78d0 query)
    TESIdleForm* returnEntry;  // src: GUESS (low) (copy of matchEntry kept for return)
    char keyBuf[64];  // src: GUESS (low) (scratch key filled by 1404a6660)
    if (!recordIn)
        record = (Struct_1403b91d0_record*)BGSDefaultObjectManager_GetDefaultObject(0x40);
    if (!ref)
        return nullptr;
    if (!record)
        return nullptr;
    refLookup = TESIdleManager_GetIdleAnimRoot_b8e80(self, ref);
    if (!refLookup)
        return nullptr;
    entry = refLookup->GetFormAt(record->unk28);
    if (!entry)
        return nullptr;
    ConditionCheckParams_ctor_a6660(keyBuf, (Actor*)ref, extra, 0);
    matchEntry = (TESIdleForm*)entry->GetIdleToPlay(keyBuf, (int*)ref->loadedData);  // src: GUESS (low)
    returnEntry = matchEntry;
    if (matchEntry && !(matchEntry->data.flags & 2)) {
        if (!matchEntry->CheckIdleEvent())  // src: GUESS (low)
            return nullptr;
        return returnEntry;  // src: GUESS (low)
    }
    return matchEntry;  // src: GUESS (low)
}

// sub_1403b9c70  name: TESIdleManager::CollectActionIdles  // src: LE_MAP (?CollectActionIdles@TESIdleManager@@QBEXABVTESObjectREFR@@PAVBGSAction@@AAV?$BSScrapArray@PBVTESIdleForm@@@@PAV2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.2 above the next one)
// sub_1403b9c70: resolve obj via sub_1403b8e80/sub_14024aee0, then dispatch sub_1403ba220 with a 3-qword arg block.
long long TESIdleManager::CollectActionIdles(Actor* obj /* src: GUESS (medium) */, BGSAction* rec /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, s64 tail /* src: GUESS (low) */) {
    SKD_FN(1403b9c70);
    Struct_1403b8390* self /* src: GUESS (medium) */ = (Struct_1403b8390*)this;
    long long args[3];  // src: GUESS (medium) arg block passed to sub_1403ba220
    long long result = ((long long (*)(char* self, TESObjectREFR* obj))TESIdleManager_GetIdleAnimRoot_b8e80)((char*)self, obj);  // src: GUESS (medium) resolved object handle
    if (result) {
        // rec+0x28 holds a 32-bit index into the resolved object's table
        result = ((long long (*)(char* self, unsigned int idx))NiFormArray_GetFormAt)((char*)result, rec->index);
        if (result) {
            args[2] = tail;
            args[0] = (long long)obj;
            args[1] = (long long)extra;
            return TESIdleForm_VisitIdleTree_ba220((char*)result, args);
        }
    }
    return result;
}

// sub_1403b9f30  name: TESIdleManager::GetBehaviorGraphNameFromModelAnd3D  // src: LE_MAP (?GetBehaviorGraphNameFromModelAnd3D@TESIdleManager@@CAXPBDPBVNiAVObject@@AAVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resolves a path (optionally relative to a base) into its normalised ".hkx" form and stores it in a BSFixedString.
// static
void TESIdleManager::GetBehaviorGraphNameFromModelAnd3D(const char* path /* src: GUESS (medium) */, NiNode* baseDir /* src: GUESS (medium) */, void* outString /* src: GUESS (medium) */) {
    SKD_FN(1403b9f30);
    {
        // Start with an empty result so the output is always initialised.
        FS scratch;  // src: GUESS (medium)
        BSFixedString_MoveAssign(outString, BSFixedString_ctor_b0f90(&scratch, 0));
    }
    if (path && *path) {
        PB resolvedPath;  // src: GUESS (medium)
        PB hkxPath;  // src: GUESS (medium)
        PB normalizedPath;  // src: GUESS (medium)
        PB tmpPath;  // src: GUESS (low)
        hkxPath.ptr = 0;
        hkxPath.len = 0;
        normalizedPath.ptr = 0;
        normalizedPath.len = 0;
        resolvedPath.ptr = 0;
        resolvedPath.len = 0;
        tmpPath.ptr = 0;
        tmpPath.len = 0;
        const char* defaultStr = str_Empty_19;  // src: GUESS (medium)
        if (baseDir) {
            // Relative path: first resolve it against the base directory.
            FS scratch;  // src: GUESS (medium)
            scratch.p = 0;
            AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D((const NiAVObject*)baseDir, (void*)path, &scratch);
            SplitPathAtLastSeparator((void*)scratch.p, &normalizedPath, &resolvedPath);
        } else {
            SplitPathAtLastSeparator((void*)path, &normalizedPath, &resolvedPath);
            const char* fallbackPath = defaultStr;  // src: GUESS (low)
            if (resolvedPath.ptr) fallbackPath = resolvedPath.ptr;
            SplitPathExtension(fallbackPath, &resolvedPath, &tmpPath);
            BSString_Append_bacf0(&resolvedPath, ".hkx");
        }
        const char* resolvedOrDef = defaultStr;  // src: GUESS (low)
        if (resolvedPath.ptr) resolvedOrDef = resolvedPath.ptr;
        const char* normOrDef = defaultStr;  // src: GUESS (low)
        if (normalizedPath.ptr) normOrDef = normalizedPath.ptr;
        if (AnimationSystemUtils_GetRootBehaviorFilenameFromProject(normOrDef, resolvedOrDef, &hkxPath)) {
            const char* hkxOrDef = defaultStr;  // src: GUESS (low)
            if (hkxPath.ptr) hkxOrDef = hkxPath.ptr;
            BSResource_NormalizePath(hkxOrDef, &hkxPath, true);
            const char* hkxOrDef2 = defaultStr;  // src: GUESS (low)
            if (hkxPath.ptr) hkxOrDef2 = hkxPath.ptr;
            FS scratch;  // src: GUESS (medium)
            BSFixedString_MoveAssign(outString, BSFixedString_ctor_b0f90(&scratch, hkxOrDef2));
        }
    }
}

// sub_1403ba100  name: TESIdleManager::GetIdleForSequence  // src: LE_MAP (?GetIdleForSequence@TESIdleManager@@AAEPAVTESIdleForm@@PAVBGSActionData@@PAVTESObjectREFR@@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ba100 -- cursor-driven lookup on self+0x40 (count at self+0x50): picks the next
// element via sub_1403b7b80, runs sub_1404a6660 + sub_1403b7a50 to build a result, advances the
// cursor and resets the source when exhausted.
long long TESIdleManager::GetIdleForSequence(BGSActionData* self, Actor* b /* src: GUESS (low) */, Actor* c /* src: GUESS (low) */) {
    SKD_FN(1403ba100);
    void* unused /* src: GUESS (high) */ = (void*)this;
    (void)unused;
    // sequence is a TESIdleForm* at +0x40; the cursor is read as a raw 64-bit value
    long long cursor = (long long)self->sequence;  // src: GUESS (medium)
    if (cursor == 0) return 0;
    unsigned int index = self->sequenceIndex;  // src: GUESS (medium)
    unsigned int count = TESIdleForm_GetChildCount((TESIdleForm*)cursor);  // src: GUESS (medium)
    if (index < count) {
        cursor = TESIdleForm_GetChildByIndex(cursor, index);  // src: GUESS (low)
        if (cursor != 0) {
            unsigned char key[64];  // src: GUESS (low)
            ConditionCheckParams_ctor_a6660(key, b, c, 0);
            long long resolved = TESIdleForm_GetChildIdleToPlay(cursor, key, 0);  // src: GUESS (low)
            if (resolved != 0) cursor = resolved;
        }
        self->sequenceIndex += 1;
        // exhausted: clear the sequence so the next call returns 0
        if (count <= self->sequenceIndex) {
            self->sequence = nullptr;
            self->sequenceIndex = 0;
        }
    } else {
        cursor = 0;
    }
    return cursor;  // src: GUESS (low)
}

// sub_1403b8f60  name: TESIdleManager::GetLooseIdleArray  // src: FO4_PDB (TESIdleManager::GetLooseIdleArray, exact hash of the masked bytes, unique on both sides)
NiFormArray* TESIdleManager::GetLooseIdleArray(TESIdleForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1403b8f60);
    TESIdleForm* self /* src: GUESS (medium) */ = (TESIdleForm*)this;
    if (apForm) {
        NiTLargePrimitiveArray* found = TESIdleManager_GetIdleAnimRoot_b8da0(self, apForm);  // src: GUESS (medium)
        if (found)
            return (NiFormArray*)((Struct_1403b8f60_found*)found)->unk20;
    }
    return nullptr;
}

// sub_1403b92a0  name: TESIdleManager::HasAction  // src: LE_MAP (?HasAction@TESIdleManager@@QAE_NPBVTESObjectREFR@@PBVBGSAction@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 3.2 above the next one)
// sub_1403b92a0: returns true if a2 and a3 are non-null, sub_1403b8e80(a1,a2) is non-null, and sub_14024aee0(that, a3->[0x28]) is non-null.
bool TESIdleManager::HasAction(Actor* obj /* src: GUESS (medium) */, BGSAction* form /* src: GUESS (medium) */) {
    SKD_FN(1403b92a0);
    Struct_1403b8390* self /* src: GUESS (high) */ = (Struct_1403b8390*)this;
    if (obj && form) {
        NiFormArray* result = TESIdleManager_GetIdleAnimRoot_b8e80(self, obj);  // src: GUESS (low)
        if (result)
            // +0x28 is read as a raw uint32 here, not as the IDLE_DATA member, so keep the byte offset.
            return result->GetFormAt(*(unsigned int*)&(*(int8_t*)&form->index)) != 0;
    }
    return false;
}

// sub_1403b9b40  name: TESIdleManager::DispatchFormRequest  // src: GUESS (confidence: low) (resolves handler via form type 0x37 lookup, then submits a 4-slot request record to sub_1403ba2c0)
// sub_1403b9b40 -- resolve a handler via sub_1403b8e80() -> sub_14024aee0(h, form(0x37)->+0x28)
// and submit a 4-slot request record {b ? b : c, c, d, e} to sub_1403ba2c0.
void TESIdleManager::DispatchFormRequest(Actor* requester /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, void* d__p, void* e__p) {
    SKD_FN(1403b9b40);
    Struct_1403b8390* ctx /* src: GUESS (low) */ = (Struct_1403b8390*)this;
    Opaque_1403b9b40_d* d /* src: GUESS (low) */ = (Opaque_1403b9b40_d*)d__p;
    Opaque_1403b9b40_e* e /* src: GUESS (low) */ = (Opaque_1403b9b40_e*)e__p;
    NiFormArray* handler = TESIdleManager_GetIdleAnimRoot_b8e80(ctx, requester);  // src: GUESS (medium)
    if (handler != 0) {
        Struct_1403b9b40_formRec* formRec = (Struct_1403b9b40_formRec*)BGSDefaultObjectManager_GetDefaultObject(0x37);  // src: GUESS (medium) (form type 0x37 lookup)
        if (formRec != 0) {
            TESIdleForm* subTarget = handler->GetFormAt(formRec->unk28);  // src: GUESS (medium)
            if (subTarget != 0) {
                Req r;
                r.d = e;
                r.a = requester;
                if (requester == 0) r.a = target;  // falls back to target when requester is null
                r.b = target;
                r.c = d;
                subTarget->VisitIdleTree_1403ba2c0((long long*)&r);
            }
        }
    }
}
