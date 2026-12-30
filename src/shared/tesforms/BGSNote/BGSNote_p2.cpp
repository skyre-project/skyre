// BGSNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNote.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSNote.cpp.
#include "polymorphic_object.h"
#include "types/BGSPickupPutdownSounds.h"
#include "types/Struct_1403945f0.h"
#include "types/BGSNote.h"
#include <stdint.h>
#include "types/TESTopic.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140395410_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140395410_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140395410_node) == 0x10, "Struct_140395410_node layout");
}
struct TESModel;
struct TESTexture;
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void TESModel_dtor_ea9e0(TESModel* self);  // 1401ea9e0
extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void* BSSimpleList_TESQuest_dtor(void* list);  // 140395320
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141856898[];
extern "C" char vtbl_141856b38[];
extern "C" char vtbl_141856b78[];
extern "C" char vtbl_141856bb0[];
extern "C" char vtbl_141856bf0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct DummyGuard {
    __forceinline ~DummyGuard() {}
};
}
extern "C" char DAT_141856898[];
extern "C" char DAT_141856b38[];
extern "C" char DAT_141856b78[];
extern "C" char DAT_141856bb0[];
extern "C" char DAT_141856bf0[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];

// sub_140394330  name: BGSNote::~BGSNote  // src: GUESS (confidence: high) (source comment says BGSNote destructor; destroys embedded TESModel and TESTexture members, then base)
// BGSNote destructor
void BGSNote::Destruct() {
    SKD_FN(140394330);
    DummyGuard g;
    (*(void**)this) = vtbl_141856898;
    *(void**)&static_cast<TESModel&>(*this) = vtbl_141856b38;
    *(void**)&static_cast<TESFullName&>(*this) = vtbl_141856b78;
    *(void**)&static_cast<TESIcon&>(*this) = vtbl_141856bb0;
    void** memberSlot78 = (void**)&static_cast<BGSPickupPutdownSounds&>(*this);  // src: GUESS (low) member slot at +0x78
    *memberSlot78 = vtbl_141856bf0;

    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium) TLS tag pointer
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium) saved TLS tag
    *tlsSlot = 0x65;

    void** next = (void**)this->quests.next;  // src: GUESS (medium) intrusive list head
    if (next) {
        do {
            void** nextSlot = next + 1;  // src: GUESS (medium) link field of current node
            next = (void**)*nextSlot;
            *nextSlot = nullptr;
            Struct_1403945f0* node = (Struct_1403945f0*)this->quests.next;  // src: GUESS (medium) node being released
            if (node) {
                BSSimpleList_TESQuest_dtor(node);  // BGSNote::FreeNodeList
                operator_delete_sized(node, 0x10);
            }
            *(void***)&this->quests.next = next;
        } while (next);
        memberSlot78 = (void**)&static_cast<BGSPickupPutdownSounds&>(*this);
    }

    this->quests.item = nullptr;
    int8_t type = this->type;  // src: GUESS (low) kind tag, values 1 and 2 checked
    if (type == 1 || type == 2) {
        TESTopic* ownedObj = this->topic;  // src: GUESS (low) owned sub-object
        if (ownedObj) {
            ((PolymorphicObject*)ownedObj)->DeletingDtor(1);
        }
        this->topic = nullptr;
    }

    *tlsSlot = oldTag;

    BSSimpleList_TESQuest_dtor(&this->quests);
    BaseFormComponent_dtor_db6d0(memberSlot78);
    TESTexture_dtor_f2a20((&static_cast<TESIcon&>(*this)));  // TESTexture::~TESTexture
    *(void**)&static_cast<TESFullName&>(*this) = vtbl_1417e1430;
    BSFixedString_Release(&this->fullName);  // BSFixedString::Release
    *(void**)&static_cast<TESFullName&>(*this) = vtbl_1417df548;
    TESModel_dtor_ea9e0((&static_cast<TESModel&>(*this)));  // TESModel::~TESModel
    TESObject_dtor_76980((void**)this);
}

// sub_140395410  name: BGSNote::~BGSNote  // src: COMMONLIB (vtable slot 0x0: ~BGSNote() override)
// BGSNote scalar deleting destructor: reset vtables, drain node list under alloc tag 0x65, tear down members.
BGSNote* BGSNote::DeletingDtor(unsigned int flags /* src: GUESS (high) bit 0 = free the object */) {
    SKD_FN(140395410);
    try {
        (*(void**)this) = BGSNote_vftable;  // primary vtable
        (*(void**)&static_cast<TESModel&>(*this)) = BGSNote_vftable_TESModel;
        (*(void**)&static_cast<TESFullName&>(*this)) = BGSNote_vftable_TESFullName;
        (*(void**)&static_cast<TESIcon&>(*this)) = BGSNote_vftable_TESIcon;
        BGSPickupPutdownSounds* pickupVftbl /* src: GUESS (medium) address of pickup/putdown vtable slot */ = &static_cast<BGSPickupPutdownSounds&>(*this);
        *(void**)pickupVftbl = BGSNote_vftable_BGSPickupPutdownSounds;
        // Drain the node list with the TLS alloc tag set to 0x65, restoring it afterwards.
        unsigned* tlsTagSlot /* src: GUESS (medium) */ = &core1_tlsAllocTag;
        unsigned savedTlsTag /* src: GUESS (medium) */ = *tlsTagSlot;
        *tlsTagSlot = 0x65;
        Struct_140395410_node* node /* src: GUESS (medium) */ = (Struct_140395410_node*)this->quests.next;
        if (node) {
            do {
                char** nextField /* src: GUESS (medium) */ = (char**)&node->next;
                node = (Struct_140395410_node*)*nextField;
                *nextField = 0;
                Struct_1403945f0* item /* src: GUESS (medium) */ = (Struct_1403945f0*)this->quests.next;
                if (item) {
                    BSSimpleList_TESQuest_dtor(item);
                    operator_delete_sized(item, 0x10);
                }
                *(char**)&this->quests.next = (char*)node;
            } while (node);
        }
        this->quests.item = nullptr;
        signed char kind /* src: GUESS (low) byte at 0xB0 */ = this->type;
        if (kind == 1 || kind == 2) {
            TESTopic* topic /* src: GUESS (medium) owned topic at 0x90 */ = this->topic;
            if (topic)
                (*(const TESTopic_vtbl**)(topic))->__vecDelDtor(topic, 1);
            this->topic = nullptr;
        }
        *tlsTagSlot = savedTlsTag;
        BSSimpleList_TESQuest_dtor(&this->quests);
        ((void (*)(void* pickupSlot /* src: GUESS (medium) pickup/putdown member teardown */))BaseFormComponent_dtor_db6d0)(pickupVftbl);
        TESTexture_dtor_f2a20(&static_cast<TESIcon&>(*this));
        (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
        BSFixedString_Release(&this->fullName);
        (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
        TESModel_dtor_ea9e0(&static_cast<TESModel&>(*this));
        ((void (*)(void* obj /* src: GUESS (medium) base form teardown */))TESObject_dtor_76980)(this);
        if (flags & 1)
            operator_delete_sized(this, 0xb8);
    } catch (...) {
        throw;
    }
    return this;
}
