// bhkUnaryAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkUnaryAction.h
#include "types/HavokError.h"
#include "types/hkReferencedObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_141090af0.h"
#include "types/bhkUnaryAction.h"
#include "types/bhkSerializable.h"
#include "types/NiStream.h"
#include "types/NiExtraData.h"
#include "types/NiObject.h"
#include "types/bhkAction.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <windows.h>

namespace {
// Struct_141090af0_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090af0_referencedObject {
    unsigned char _pad_0[0x30];
    char* entity;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090af0_referencedObject) == 0x38, "Struct_141090af0_referencedObject layout");
}

namespace {
// Struct_141090b50_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090b50_referencedObject {
    unsigned char _pad_0[0x30];
    unsigned long long entity;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141090b50_referencedObject) == 0x38, "Struct_141090b50_referencedObject layout");
}

namespace {
// Struct_141090df0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090df0_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x10];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x48];         // 148  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x8];          // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141090df0_unk00) == 0x198, "Struct_141090df0_unk00 layout");
}

// Opaque_141090a80_outSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141090a80_outSlot;

namespace {
// Struct_141090a30_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090a30_result {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_141090a30_result) == 0x10, "Struct_141090a30_result layout");
}

namespace {
// Struct_141090a80_slotResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090a80_slotResult {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090a80_slotResult) == 0x10, "Struct_141090a80_slotResult layout");
}

namespace {
// Struct_141090b50_otherReferencedObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090b50_otherReferencedObject {
    unsigned char _pad_0[0x30];
    unsigned long long otherValue;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141090b50_otherReferencedObject) == 0x38, "Struct_141090b50_otherReferencedObject layout");
}

namespace {
// Struct_141090df0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090df0_owner {
    unsigned char _pad_0[0x18];
    void* rigidBody;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* entity;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090df0_owner) == 0x38, "Struct_141090df0_owner layout");
}

namespace {
// Struct_141090df0_rigidBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090df0_rigidBody {
    Struct_141090df0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    char flags;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141090df0_rigidBody) == 0x28, "Struct_141090df0_rigidBody layout");
}
extern "C" void bhkUnaryAction_dtor_90bb0(bhkUnaryAction* p);  // 141090bb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* stream /* src: GUESS (medium) */);  // 140ee5390
extern "C" __int64 bhkSerializable_SaveBinary(bhkSerializable* self, NiStream* stream);  // 1410827d0
extern "C" void* bhkAction_dtor_93160(bhkAction* self);  // 141093160
extern "C" char DAT_1418654c8[];
extern "C" int DAT_143337a50;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a85dd0[];
extern "C" void* hkOstream_write_char_const(char* self, void*);  // 140aaf000
extern "C" void hkOstream_hkOstream_FromMemory(void* self, void* buf, unsigned int n, bool b);  // 140aaed20
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void bhkWorld_AddAction(bhkSerializable* self, void* v);  // 14104a040
namespace {
// Struct_141090d30_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090d30_unk08 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_141090d30_unk08) == 0x18, "Struct_141090d30_unk08 layout");
}
namespace {
// Struct_141090d30_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090d30_key {
    unsigned char _pad_0[0x18];
    Struct_141090d30_key* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141090d30_key) == 0x20, "Struct_141090d30_key layout");
}
namespace {
// Struct_141090d30_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090d30_slot {
    unsigned char _pad_0[0x8];
    unsigned long long entity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090d30_slot) == 0x10, "Struct_141090d30_slot layout");
}
namespace {
// Struct_141090d30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090d30_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_141090d30_unk08* clone;      // 08  src: GUESS (medium)
    Struct_141090d30_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090d30_entry) == 0x18, "Struct_141090d30_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" long long bhkSerializable_CopyMembers(bhkSerializable* self, bhkSerializable* a2, void* a3);

// sub_1403f9410  name: bhkUnaryAction::~bhkUnaryAction  // src: COMMONLIB (vtable slot 0x0: ~bhkUnaryAction() override)
// sub_1403f9410: call sub_141090bb0(this); if (flags & 1) sub_1415a743c(this, 0x20); return this
bhkUnaryAction* bhkUnaryAction::DeletingDtor_1403f9410(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403f9410);
    bhkUnaryAction_dtor_90bb0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;
}

// sub_141090a30  name: bhkUnaryAction::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_141090a30: calls two helpers, dispatches vtbl+0x178 on self, zeroes result+8, returns result.
void bhkUnaryAction::LoadBinary(NiStream* stream) {
    SKD_FN(141090a30);
    NiStream_ReadLinkID((char*)stream);
    this->bhkSerializable::LoadBinary(stream);
    char buffer[8];  // src: GUESS (low) (scratch out-buffer passed to vtbl+0x178)
    // vtbl slot 0x2F (Unk_2F) is unnamed, so the call is cast to its real signature
    Struct_141090a30_result* result = (Struct_141090a30_result*)this->CreateCinfo((bool*)buffer);  // src: GUESS (medium) (returned pointer, copied out below)
    result->unk08 = 0;
    return;
}

// sub_141090a80  name: bhkUnaryAction::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_141090a80: vfunc+0x178 out-slot lookup, conditional copy of sub_140ee5390(a2)->+0x10 into v4+8, tail-call sub_141082780.
void bhkUnaryAction::LinkObject(NiStream* stream) {
    SKD_FN(141090a80);
    Opaque_141090a80_outSlot* outSlot;  // src: GUESS (low)
    // slot 0x2F returns a pointer to the storage that receives the copied name
    Struct_141090a80_slotResult* slotResult = (Struct_141090a80_slotResult*)this->CreateCinfo((bool*)&outSlot);  // src: GUESS (low)
    NiExtraData* extraData = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    if (extraData)
        slotResult->name = extraData->name.data;
    this->bhkSerializable::LinkObject(stream);
}

// sub_141090af0  name: bhkUnaryAction::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_141090af0: walk a1->+0x10->+0x30->+0x18 (null-safe), call a2 vtbl+0x60 with it, then tail-call sub_1410827d0((bhkSerializable*)a1, (NiStream*)a2).
void bhkUnaryAction::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141090af0);
    // walks referencedObject->+0x30->+0x18, null-checked at each step
    hkReferencedObject* referencedObject = this->referencedObject;
    Struct_141090af0* inner = 0;  // src: GUESS (low)
    NiObject* linkTarget = 0;  // src: GUESS (medium)
    if (referencedObject)
        inner = (Struct_141090af0*)((Struct_141090af0_referencedObject*)referencedObject)->entity;
    else
        inner = 0;
    if (inner)
        linkTarget = (NiObject*)inner->unk18;
    stream->SaveLinkID(linkTarget);
    return (void)(bhkSerializable_SaveBinary(this, stream));
}

// sub_141090b50  name: bhkUnaryAction::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_141090b50: if sub_140edc7e0((NiObject*)a1, (NiObject*)a2) holds, return (a1->[+0x10]->[+0x30]) == (a2->[+0x10]->[+0x30]) with null-as-0; else false.
bool bhkUnaryAction::IsEqual(NiObject* object) {
    SKD_FN(141090b50);
    bool isEqualBase = this->NiObject::IsEqual(object);  // src: GUESS (high)
    if (isEqualBase) {
        // Compare the field at +0x30 of each side's referenced object; a null reference reads as 0.
        hkReferencedObject* referencedObject = this->referencedObject;
        unsigned long long selfValue = 0;  // src: GUESS (medium)
        if (referencedObject)
            selfValue = ((Struct_141090b50_referencedObject*)referencedObject)->entity;
        unsigned long long otherValue = 0;  // src: GUESS (medium)
        // object is the same bhkUnaryAction layout; +0x10 is its referencedObject.
        Struct_141090b50_otherReferencedObject* otherReferencedObject = (Struct_141090b50_otherReferencedObject*)((bhkUnaryAction*)object)->referencedObject;  // src: GUESS (medium)
        if (otherReferencedObject)
            otherValue = otherReferencedObject->otherValue;
        return selfValue == otherValue;  // src: GUESS (low)
    }
    return isEqualBase;  // src: GUESS (low)
}

// sub_141090bb0  name: bhkUnaryAction::~bhkUnaryAction  // src: LE_MAP (??1bhkUnaryAction@@UAE@XZ, matched by the vtables it references: bhkUnaryAction)
// sub_141090bb0: bhkUnaryAction scalar/deleting dtor -- set vptr, base dtor, --counter, tail-call free.
long long bhkUnaryAction::DeletingDtor_141090bb0(long long unusedFlags /* src: GUESS (low) */) {
    SKD_FN(141090bb0);
    (*(void**)this) = bhkUnaryAction_vftable;
    this->bhkSerializable::Kill();
    --bhkUnaryAction_iCount;
    return (long long)bhkAction_dtor_93160(this);
}

// sub_141090df0  name: bhkUnaryAction::MoveToWorld  // src: COMMONLIB (vtable slot 0x29: void MoveToWorld(bhkWorld* a_world) override)
unsigned int bhkUnaryAction::MoveToWorld_141090df0(bhkWorld* world /* src: GUESS (high) */) {
    SKD_FN(141090df0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((void**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    unsigned int* tlsFlagSlot = &tls->memContext;  // src: GUESS (medium)
    unsigned int savedTlsFlag = *tlsFlagSlot;  // src: GUESS (medium)
    *tlsFlagSlot = 0x31;
    hkReferencedObject* hkObj = this->referencedObject;  // src: GUESS (medium)
    unsigned char moved = 0;  // src: GUESS (medium)
    if (hkObj) {
        if (world) {
            if ((void*)this->GetWorld1() != world->referencedObject) {
                this->RemoveFromCurrentWorld();
                unsigned int savedFlag = *tlsFlagSlot;  // src: GUESS (medium)
                *tlsFlagSlot = 0x31;
                Struct_141090df0_owner* owner = (Struct_141090df0_owner*)this->referencedObject;  // src: GUESS (low)
                if (owner)
                    owner = (Struct_141090df0_owner*)owner->entity;
                if (owner) {
                    Struct_141090df0_rigidBody* rigidBody = (Struct_141090df0_rigidBody*)owner->rigidBody;  // src: GUESS (low)
                    if (rigidBody) {
                        if (!(*(unsigned int (**)(void*))(rigidBody->vtbl)->unk138)(rigidBody) && !world->addBatchDepth) {
                            (*(void (**)(void*, void*))(rigidBody->vtbl)->unk148)(rigidBody, world);
                            if ((rigidBody->flags & 0x30) == 0) {
                                char logCtx[0x18];  // src: GUESS (low)
                                char logMsg[552];  // src: GUESS (low)
                                hkOstream_hkOstream_FromMemory(logCtx, logMsg, 0x200u, true);
                                hkOstream_write_char_const(logCtx, str_AUnaryActionIsBeingAddedToTheWorldBeforeIts);
                                ((HavokError*)hkSingleton_hkError_s_instance)->message(1, 0x234F24FCu, logMsg, "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\bshavok\\bhkunaryaction.cpp", 0xC7);
                                hkOstream_dtor_aeed0((void**)logCtx);
                                (*(void (**)(void*, void*))(rigidBody->vtbl)->unk190)(rigidBody, world);
                            }
                        }
                    }
                }
                *tlsFlagSlot = savedFlag;
                bhkWorld_AddAction(world, hkObj);
                moved = 1;
            }
        } else {
            this->RemoveFromCurrentWorld();
        }
    }
    *tlsFlagSlot = savedTlsFlag;
    return (unsigned int)(unsigned char)(moved);
}

// sub_141090d30  name: bhkUnaryAction::CopyMembers  // src: LE_MAP (matched by reading the code, confidence: high: sets the clone's entity through the clone map, then bhkSerializable::CopyMembers; LE map)
// Vtable lookup, hash-bucket probe on key from sub_140ce25f0, then tail-call sub_141082860.
long long bhkUnaryAction::CopyMembers_90d30(bhkSerializable* copyArg /* src: GUESS (low) */, clib::BSTScatterTable* table /* src: GUESS (low) */) {
    SKD_FN(141090d30);
    bhkSerializable* self = (bhkSerializable*)this;
    unsigned hash;  // src: GUESS (medium) output of sub_140ce25f0 on the key
    Struct_141090d30_slot* slot = (Struct_141090d30_slot*)self->CreateCinfo((bool*)&hash);  // src: GUESS (low)
    Struct_141090d30_key* key = (Struct_141090d30_key*)slot->entity;  // src: GUESS (medium)
    if (key)
        key = key->wrapper;
    slot->entity = 0;
    if (key) {
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
        char* buckets = (char*)table->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned long long bucketIndex = (unsigned long long)(table->capacity - 1) & (unsigned long long)hash;  // src: GUESS (low)
            Struct_141090d30_entry* entry = (Struct_141090d30_entry*)(buckets + bucketIndex * 24);  // src: GUESS (low)
            if (entry->next) {
                while (entry->key != (unsigned long long)key) {
                    entry = entry->next;
                    if ((char*)entry == (char*)table->sentinel)
                        return bhkSerializable_CopyMembers(self, copyArg, table);
                }
                slot->entity = entry->clone->unk10;
            }
        }
    }
    return bhkSerializable_CopyMembers(self, copyArg, table);
}
