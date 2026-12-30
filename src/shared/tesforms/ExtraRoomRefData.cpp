// ExtraRoomRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRoomRefData.h
#include "types/ExtraRoomRefDataBlock.h"
#include "types/BSExtraData.h"
#include "types/ExtraRoomRefData.h"
#include "global_names.h"  // global names
struct ExtraRoomRefDataBlock;

namespace {
// Struct_140186480_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140186480_payload {
    unsigned char _pad_0[0x10];
    unsigned char nodeList[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140186480_payload) == 0x18, "Struct_140186480_payload layout");
}

namespace {
// Struct_1401864f0_rhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401864f0_rhs {
    unsigned char _pad_0[0x10];
    char* data;  // 10  src: GUESS (low) (field of ExtraRoomRefData)
};
static_assert(sizeof(Struct_1401864f0_rhs) == 0x18, "Struct_1401864f0_rhs layout");
}

namespace {
// Struct_1401864f0_lhsNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401864f0_lhsNode {
    unsigned int room;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401864f0_lhsNode) == 0x10, "Struct_1401864f0_lhsNode layout");
}

namespace {
// Struct_1401864f0_rhsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401864f0_rhsData {
    unsigned char _pad_0[0x10];
    unsigned char linkedRooms[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraRoomRefDataBlock)
    unsigned char isMasterRoom;                // 20  src: GUESS (low) (field of ExtraRoomRefDataBlock)
    unsigned char _pad_21[0x7];
    void* lightingTemplate;                        // 28  src: GUESS (low) (field of ExtraRoomRefDataBlock)
    void* imageSpace;                        // 30  src: GUESS (low) (field of ExtraRoomRefDataBlock)
};
static_assert(sizeof(Struct_1401864f0_rhsData) == 0x38, "Struct_1401864f0_rhsData layout");
}

namespace {
// Struct_1401864f0_rhsNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401864f0_rhsNode {
    unsigned int room;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401864f0_rhsNode) == 0x10, "Struct_1401864f0_rhsNode layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea458[];
extern "C" char DAT_1417e5f20[];
extern "C" void ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(ExtraRoomRefDataBlock* self);  // 14017b8e0

// sub_14017d9f0  name: ExtraRoomRefData::~ExtraRoomRefData  // src: COMMONLIB (vtable slot 0x0: ~ExtraRoomRefData() override)
// sub_14017d9f0: call sub_140186480; if (flags & 1) sub_1415a743c(this, 0x18); return this (deleting-dtor shape)
void* ExtraRoomRefData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d9f0);
    ExtraRoomRefData* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    if (flags & 1)  // bit 0 set: free the object after destruction (0x18 = size)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140186480  name: ExtraRoomRefData::~ExtraRoomRefData  // src: EXE (RTTI ExtraRoomRefData; destructor stores vtbl_1417ea458)
// ExtraRoomRefData::~ExtraRoomRefData (sets vptr, frees owned payload at +0x10, rebinds to BSExtraData vtable)
void** ExtraRoomRefData::Destruct() {
    SKD_FN(140186480);
    ExtraRoomRefData* self /* src: GUESS (high) */ = this;
    Struct_140186480_payload* payload = (Struct_140186480_payload*)self->data;  // src: GUESS (medium) owned payload pointer at +0x10
    (*(void**)self) = ExtraRoomRefData_vftable;
    if (payload) {
        ExtraRoomRefDataBlock_BSSimpleList_ClearNodes((ExtraRoomRefDataBlock*)&payload->nodeList);
        ExtraRoomRefDataBlock_BSSimpleList_ClearNodes((ExtraRoomRefDataBlock*)payload);
        operator_delete_sized(payload, 0x38);
    }
    self->data = 0;
    (*(void**)self) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_1401864f0  name: ExtraRoomRefData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2 of vtbl_1417ea458: bool IsNotEqual(const BSExtraData* a_rhs) const override, ExtraRoomRefData.h)
// Compares the room-ref data at +0x10 of both extras: the byte at +0x20, the handle list at +0x10 ({u32 item, next}),
// then the two pointers at +0x28 and +0x30. Both null: equal. One null: not equal.
bool ExtraRoomRefData::IsNotEqual(BSExtraData* rhs /* src: GUESS (high) */) {
    SKD_FN(1401864f0);
    ExtraRoomRefDataBlock* lhsData = (ExtraRoomRefDataBlock*)this->data;  // src: GUESS (medium)
    bool differs = false;  // src: GUESS (medium)
    Struct_1401864f0_rhsData* rhsData = (Struct_1401864f0_rhsData*)((Struct_1401864f0_rhs*)rhs)->data;  // src: GUESS (medium)
    if (!lhsData) {
        if (!rhsData)
            return differs;  // src: GUESS (low)
        differs = true;
    } else if (!rhsData || rhsData->isMasterRoom != lhsData->isMasterRoom) {
        differs = true;
    }
    Struct_1401864f0_lhsNode* lhsNode = (Struct_1401864f0_lhsNode*)&lhsData->linkedRooms;  // src: GUESS (medium)
    Struct_1401864f0_rhsNode* rhsNode = (Struct_1401864f0_rhsNode*)&rhsData->linkedRooms;  // src: GUESS (medium)
    if ((lhsNode == 0) != (rhsNode == 0))
        return true;
    if (differs)
        return differs;  // src: GUESS (low)
    while (lhsNode && rhsNode) {
        bool nodeDiffers = lhsNode->room != rhsNode->room;  // src: GUESS (medium)
        lhsNode = (Struct_1401864f0_lhsNode*)lhsNode->next;
        rhsNode = (Struct_1401864f0_rhsNode*)rhsNode->next;
        if (nodeDiffers)
            differs = true;
        if (differs)
            return differs;  // src: GUESS (low)
    }
    if (lhsData->lightingTemplate != rhsData->lightingTemplate)
        return true;
    return lhsData->imageSpace != rhsData->imageSpace;
}
