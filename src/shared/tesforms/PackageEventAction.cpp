// PackageEventAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageEventAction.h
#include "types/PackageEventAction.h"
#include "types/_nested.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/TESTopicInfo.h"
#include "types/Actor.h"
extern "C" char* BGSTopicSubtypeUnion_ctor(void* sub /* src: GUESS (low) */);  // 1403ae540
extern "C" unsigned int BGSTopicSubtypeUnion_dtor(void* a);  // 1403ae560
extern "C" void BGSTopicSubtypeUnion_SetTopic(void* a, void* b);  // 1403ae600
namespace {
// Struct_1404a23f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a23f0_self {
    unsigned long long idle;  // 00  // src: FO4_PDB (confidence: medium) (PackageEventAction::pIdle)
    unsigned char _pad_8[0x8];
    unsigned char topicSubtypeUnion[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (PackageEventAction::TopicSubtypeUnion)
};
static_assert(sizeof(Struct_1404a23f0_self) == 0x18, "Struct_1404a23f0_self layout");
}
extern "C" void BGSTopicSubtypeUnion_Load(void* p, TESFile* file);  // 1403ae730
struct TESFile;
struct TESForm;
namespace {
// Struct_1404a24d0_formIdHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a24d0_formIdHolder {
    unsigned char _pad_0[0x10];
    unsigned char topicSubtypeUnion[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (PackageEventAction::TopicSubtypeUnion)
};
static_assert(sizeof(Struct_1404a24d0_formIdHolder) == 0x18, "Struct_1404a24d0_formIdHolder layout");
}
// Opaque_1404a24d0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a24d0_resolved;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BGSTopicSubtypeUnion_InitItem(void* a, TESForm* b);  // 1403ae6c0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dfd60[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1421a3788;
struct TESObjectREFR;
struct TESTopicInfo;
extern "C" TESTopicInfo* BGSTopicSubtypeUnion_GetTopicInfo(void*, TESObjectREFR*, TESObjectREFR*, void*);  // 1403ae570
// sub_1404a2590: qword-0 equality check, then recurse via sub_1403ae800 on +0x10 sub-objects; returns 1 on mismatch/nonzero.
namespace {
// Struct_1404a2590_lhs: a record only this function uses, as far as it is known; src: SHAPE (used as PackageEventAction by the code it comes from or goes to, field names from there)
struct Struct_1404a2590_lhs {
    long long idle;  // 00
    unsigned char _pad_8[0x8];
    unsigned char topic[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a2590_lhs) == 0x18, "Struct_1404a2590_lhs layout");
}
namespace {
// Struct_1404a2590_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a2590_rhs {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a2590_rhs) == 0x18, "Struct_1404a2590_rhs layout");
}
extern "C" char BGSTopicOrSubtype_differs(void* lhsSub /* src: GUESS (low) */, void* rhsSub /* src: GUESS (low) */);  // 1403ae800
// sub_1404a25c0: copy qword at +0 and dword at +8 from a2 to a1, calling sub_1403ae7d0 on +0x10 sub-objects
namespace {
// Struct_1404a25c0_dstBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a25c0_dstBase {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x1];  // 10 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1404a25c0_dstBase) == 0x18, "Struct_1404a25c0_dstBase layout");
}
extern "C" void sub_1403ae7d0(void* dst, void* src);

// sub_1404a2350  name: PackageEventAction::PackageEventAction  // src: FO4_PDB (PackageEventAction::PackageEventAction, grow rv6 G1)
// sub_1404a2350: zero-initialise a { ptr, u32 } pair at +0 and +8 after running
// the embedded sub-object's init (sub_1403ae540 on +0x10). Returns self.
unsigned long long* PackageEventAction::Construct_1404a2350() {
    SKD_FN(1404a2350);
    clib::BSTArray<void>* self /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    BGSTopicSubtypeUnion_ctor(&self->size);  // src: GUESS (low)
    self->data = 0;
    self->capacity = 0;
    return (unsigned long long*)self;  // src: GUESS (low)
}

// sub_1404a2380  name: PackageEventAction::~PackageEventAction  // src: FO4_PDB (order: between 1404a2350 and 1404a23f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 50)
unsigned int PackageEventAction::Destruct_1404a2380() {
    SKD_FN(1404a2380);
    long long* self /* src: GUESS (medium) */ = (long long*)this;
    *self = 0;
    char* subobject = (char*)(self + 2);  // src: GUESS (low) (this+0x10 passed to both callees)
    try {
        BGSTopicSubtypeUnion_SetTopic(subobject, 0);
    } catch (...) { throw; }
    return BGSTopicSubtypeUnion_dtor(subobject);
}

// sub_1404a23f0  name: PackageEventAction::Load  // src: FO4_PDB (PackageEventAction::Load, Diaphora partial match (Same constants, ratio 0.635) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1404a23f0 -- read a small subrecord set into {u64 id @+0; kind/value pair @+0x10}:
// INAM -> u32 id (+0), TNAM -> u32 passed to sub_1403ae600(+0x10, v) (ends the loop),
// PDTO -> pair reader sub_1403ae730(+0x10, file) (ends the loop); anything else is skipped.
void PackageEventAction::Load(TESFile* file) {
    SKD_FN(1404a23f0);
    Struct_1404a23f0_self* self = (Struct_1404a23f0_self*)this;
    unsigned iid /* name src: FO4_PDB */;  // name was: value (GUESS high) subrecord payload read from file
    // sub_1401cdc10 = TESFile::GetCurrentSubRecordType, sub_1401cdc60 = TESFile::NextChunk
    self->idle = 0;
    ((void (*)(void* p, unsigned v))BGSTopicSubtypeUnion_SetTopic)(&self->topicSubtypeUnion, 0);
    for (;;) {
        switch (file->GetCurrentSubRecordType()) {
        case 0x4d414e49:  // 'INAM'
            file->ReadData(&iid, 4);
            if (file->isBigEndian) iid = _byteswap_ulong(iid);  // file data is stored big-endian in some builds
            self->idle = iid;
            break;
        case 0x4d414e54:  // 'TNAM'
            file->ReadData(&iid, 4);
            if (file->isBigEndian) iid = _byteswap_ulong(iid);
            ((void (*)(void* p, unsigned v))BGSTopicSubtypeUnion_SetTopic)(&self->topicSubtypeUnion, iid);
            return;
        case 0x4f544450:  // 'PDTO'
            // sub_1403ae730 = ReadTypedValueSubrecord
            BGSTopicSubtypeUnion_Load(&self->topicSubtypeUnion, file);
            return;
        }
        file->NextChunk();
    }
}

// sub_1404a24d0  name: PackageEventAction::InitItem  // src: FO4_PDB (order: between 1404a23f0 and 1404a2ce0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 146, here 171)
// resolves a form id to a TESIdleForm via dynamic cast, with fallback error virtual call
void PackageEventAction::InitItem(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1404a24d0);
    Struct_1404a24d0_formIdHolder* formIdHolder /* src: GUESS (medium) */ = (Struct_1404a24d0_formIdHolder*)this;
    unsigned formId = *(unsigned*)formIdHolder;  // src: GUESS (medium)
    TESFile* file = TESForm_GetFile(form, -1);  // src: GUESS (low)
    TESForm_AddCompileIndex((TESForm*)&formId, file);  // TESForm::AddCompileIndex
    TESForm* found = TESForm_GetFormByNumericID(formId);  // TESForm::LookupByID  // src: GUESS (medium)
    Opaque_1404a24d0_resolved* resolved = (Opaque_1404a24d0_resolved*)RTDynamicCast_a97da(found, 0, TESForm_TypeDescriptor, TESIdleForm_TypeDescriptor, 0);  // RTDynamicCast  // src: GUESS (medium)
    if (resolved) {
        *(void**)formIdHolder = resolved;
    } else if (formId) {
        // guard against re-entrant error reporting
        if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
            g_BGSBipedModelList_ResolveListFormRef_flag = 1;
            form->GetFormEditorID();
            g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        }
        *(void**)formIdHolder = 0;
    }
    BGSTopicSubtypeUnion_InitItem(formIdHolder->topicSubtypeUnion, form);  // TESForm::ResolveDeferredFormReference
}

// sub_1404a23c0  name: PackageEventAction::GetTopicInfo  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PackageEventAction::GetTopicInfo: TESPackage::GetOnBeginTopicInfo and its counterparts for the other two events jump to it with their event action; passes the topic on to BGSTopicSubtypeUnion::GetTopicInfo)
// sub_1404a23c0: forwards (a1+0x10, a2, 0, &out) to sub_1403ae570 and returns its result.
// a2 is a 64-bit value (retail passes the incoming rdx on untouched; sub_1403ae570 -> sub_1403ef3c0 ->
// sub_1404a6660 stores it as the qword at +0 of the condition-check params): never narrow it to int.
TESTopicInfo* PackageEventAction::GetTopicInfo(Actor* value /* src: GUESS (low) */) {
    SKD_FN(1404a23c0);
    return BGSTopicSubtypeUnion_GetTopicInfo((void*)(((long long)this) + 0x10), value, 0, &((long long)this));
}

// sub_1404a2590  name: PackageEventAction::Compare  // src: FO4_PDB (order: between 1404a23f0 and 1404a2ce0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 42, here 41)
// sub_1404a2590: qword-0 equality check, then recurse via sub_1403ae800 on +0x10 sub-objects; returns 1 on mismatch/nonzero.
char PackageEventAction::Compare(void* rhs__p) {
    SKD_FN(1404a2590);
    Struct_1404a2590_lhs* lhs /* src: GUESS (low) */ = (Struct_1404a2590_lhs*)this;
    Struct_1404a2590_rhs* rhs /* src: GUESS (low) */ = (Struct_1404a2590_rhs*)rhs__p;
    if (lhs->idle != rhs->unk00)
        return 1;
    char result = BGSTopicOrSubtype_differs(&lhs->topic, &rhs->unk10);  // src: GUESS (low)
    if (result)
        return 1;
    return result;
}

// sub_1404a25c0  name: PackageEventAction::Copy  // src: FO4_PDB (order: between 1404a23f0 and 1404a2ce0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 52)
// sub_1404a25c0: copy qword at +0 and dword at +8 from a2 to a1, calling sub_1403ae7d0 on +0x10 sub-objects
unsigned int PackageEventAction::Copy(void* src__p) {
    SKD_FN(1404a25c0);
    Struct_1404a25c0_dstBase* dst /* src: GUESS (medium) */ = (Struct_1404a25c0_dstBase*)this;
    Struct_1404a25c0_dstBase* src /* src: GUESS (medium) */ = (Struct_1404a25c0_dstBase*)src__p;
    Struct_1404a25c0_dstBase* dstBase = dst;  // src: GUESS (medium)
    Struct_1404a25c0_dstBase* srcBase = src;  // src: GUESS (medium)
    dstBase->unk00 = srcBase->unk00;
    sub_1403ae7d0(&dstBase->unk10, &srcBase->unk10);
    unsigned int value = srcBase->unk08;  // src: GUESS (medium)
    dstBase->unk08 = value;
    return value;  // src: GUESS (low)
}
