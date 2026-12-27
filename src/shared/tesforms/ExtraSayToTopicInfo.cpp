// ExtraSayToTopicInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSayToTopicInfo.h
#include "types/ExtraSayToTopicInfo.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/DialogueItem.h"
#include "global_names.h"  // global names
struct DialogueItem;

namespace {
// Struct_140186e30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140186e30_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x3];
    unsigned int unk1C;  // 1C
    unsigned char _pad_20[0x8];
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140186e30_self) == 0x34, "Struct_140186e30_self layout");
}
extern "C" char vtbl_1417ed570[];
extern "C" unsigned DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" unsigned DAT_1420cc2f8;
extern "C" void sub_1405ece60(void* a, void* b);
extern "C" void DialogueItem_SetExtraData(DialogueItem* a);  // 1405ece70
extern "C" char DAT_1417ed570[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140186e30  name: ExtraSayToTopicInfo::ExtraSayToTopicInfo  // src: EXE (RTTI: the vtable stored is ExtraSayToTopicInfo's 0x1417ed570; default ctor, sibling of sub_140186e70)
// Default constructor of the 0x40-byte extra data: vtable, next = 0, +0x10 = 0, +0x18 = 1, +0x1c = 0, +0x20 = 0,
// +0x28 = -1, +0x2c = 0, +0x30 = 0, +0x38 = 0. Store order follows retail.
// Was a trap stub: ExtraDataList::SetSayToTopicInfo (sub_14016df80) added the uninitialised block to the list
// (crash sub_140156dc0+0x19 in sub_14017e0e0, FrostflowAbyss).
ExtraSayToTopicInfo* ExtraSayToTopicInfo::Construct_140186e30() {
    SKD_FN(140186e30);
    Struct_140186e30_self* self /* src: GUESS (high) */ = (Struct_140186e30_self*)this;
    *(long long*)self = (long long)vtbl_1417ed570;
    ((ExtraSayToTopicInfo*)self)->next = nullptr;
    self->unk28 = 0xffffffffu;
    self->unk2C = 0;
    self->unk30 = 0;
    ((ExtraSayToTopicInfo*)self)->topic = nullptr;
    ((ExtraSayToTopicInfo*)self)->item = nullptr;
    self->unk18 = 1;
    self->unk1C = 0;
    ((ExtraSayToTopicInfo*)self)->exclusiveBranch = nullptr;
    return (ExtraSayToTopicInfo*)self;  // src: GUESS (low)
}

// sub_140186e70  name: ExtraSayToTopicInfo::ExtraSayToTopicInfo  // src: LE_MAP (??0ExtraSayToTopicInfo@@QAE@PAVDialogueItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.8)
// sub_140186e70 -- ExtraSayToTopicInfo ctor
void* ExtraSayToTopicInfo::Construct_140186e70(long long owner /* src: GUESS (low) */) {
    SKD_FN(140186e70);
    this->next = nullptr;
    (*(void**)this) = vtbl_1417ed570;
    *(unsigned*)((long long*)this + 5) = 0xffffffffu;
    *(unsigned char*)((char*)this + 0x2c) = 0;
    *(unsigned*)((long long*)this + 6) = 0;
    this->topic = nullptr;
    this->item = (DialogueItem*)owner;
    sub_1405ece60((void*)owner, this);  // src: GUESS (low)
    this->voicePaused = true;
    *(unsigned*)((char*)this + 0x1c) = 0;
    this->exclusiveBranch = nullptr;
    // defaults loaded from globals after the owner is linked
    *(unsigned*)((long long*)this + 5) = BSSoundHandle_NullHandle;
    *(unsigned char*)((char*)this + 0x2c) = g_PlayerCharacter_flag_3;
    *(unsigned*)((long long*)this + 6) = g_PlayerCharacter_int;
    return this;  // src: GUESS (low)
}

// sub_140186f00  name: ExtraSayToTopicInfo::~ExtraSayToTopicInfo  // src: LE_MAP (??1ExtraSayToTopicInfo@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraSayToTopicInfo dtor: reset vptr, release member at +0x38, rebase to BSExtraData vptr.
void** ExtraSayToTopicInfo::Destruct() {
    SKD_FN(140186f00);
    *(void**)this = ExtraSayToTopicInfo_vftable;
    DialogueItem* member = this->item;  // src: GUESS (low) member at +0x38 released below
    if (member)
        DialogueItem_SetExtraData(member);
    this->item = nullptr;
    *(void**)this = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018fa50  name: ExtraSayToTopicInfo::~ExtraSayToTopicInfo  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraSayToTopicInfo())
// sub_14018fa50: scalar deleting dtor for ExtraSayToTopicInfo (size 0x40); frees when flag&1.
ExtraSayToTopicInfo* ExtraSayToTopicInfo::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14018fa50);
    (*(void**)this) = ExtraSayToTopicInfo_vftable;
    DialogueItem* item = this->item;
    // release the owned item before the vtable is reset
    if (item)
        ((void (*)(DialogueItem*, ExtraSayToTopicInfo*))DialogueItem_SetExtraData)(item, this);
    this->item = 0;
    (*(void**)this) = BSExtraData_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}
