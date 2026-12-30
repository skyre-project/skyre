// name: bhkRagdollController::UpdateState  // src: GUESS (confidence: low) (shifts state flags at 0x370-0x388, then loops container items calling sub_14104aa10 on a target)
#include "types/bhkWorld.h"
#include <stdint.h>

// Opaque_14106ce80_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106ce80_child;

// Opaque_14106ce80_firstItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106ce80_firstItem;

namespace {
// Struct_14106ce80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106ce80_item {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14106ce80_item) == 0x18, "Struct_14106ce80_item layout");
}

namespace {
// Struct_14106ce80_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106ce80_owner {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
static_assert(sizeof(Struct_14106ce80_owner) == 0x438, "Struct_14106ce80_owner layout");
}

namespace {
// Struct_14106ce80_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106ce80_container {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    int count;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14106ce80_container) == 0x30, "Struct_14106ce80_container layout");
}

namespace {
// Struct_14106ce80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106ce80_self {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x310];
    char unk370;                        // 370
    char unk371;                        // 371
    char unk372;                        // 372
    unsigned char _pad_373[0x5];
    char unk378;  // 378
    unsigned char _pad_379[0x8];
    char unk381;  // 381
    unsigned char _pad_382[0x1];
    char unk383;                        // 383
    char unk384;                        // 384
    unsigned char _pad_385[0x2];
    char unk387;                        // 387
    char unk388;                        // 388
    unsigned char _pad_389[0x7];
};
static_assert(sizeof(Struct_14106ce80_self) == 0x390, "Struct_14106ce80_self layout");
}

extern "C" void sub_140bf1210(void* child /* src: GUESS (low) */);

extern "C" char sub_14106ce80(Struct_14106ce80_self* self /* src: GUESS (medium) */) {
    if (!self->unk370) {
        Opaque_14106ce80_child* child = (Opaque_14106ce80_child*)self->unk58;  // src: GUESS (low)
        if (child) sub_140bf1210(child);
    }
    unsigned char wasFlag383 = self->unk383;  // src: GUESS (low)
    unsigned char flag381 = self->unk381;  // src: GUESS (low)
    unsigned char flag371 = self->unk371;  // src: GUESS (low)
    self->unk370 = flag371;
    self->unk372 = 0;
    self->unk383 = flag381 != 0;
    if (wasFlag383 && !flag381) self->unk384 = 1;
    char result = self->unk387 != 0;  // src: GUESS (medium)
    self->unk388 = result;
    if (self->unk378 == 0) {
        if (flag371) {
            Struct_14106ce80_container* container = (Struct_14106ce80_container*)self->unk50;  // src: GUESS (low)
            if (container) {
                int count = container->count;  // src: GUESS (medium)
                int index = 0;  // src: GUESS (medium)
                Opaque_14106ce80_firstItem* firstItem = 0;  // src: GUESS (low)
                if (count && *(char**)(container->unk20)) {
                    firstItem = (Opaque_14106ce80_firstItem*)*(char**)(*(char**)container->unk20 + 0x10);
                }
                result = (char)(uintptr_t)(char*)container->unk10;
                if (*(char**)(container->unk10)) {
                    Struct_14106ce80_owner* owner = (Struct_14106ce80_owner*)*(char**)(*(char**)container->unk10 + 0x10);  // src: GUESS (low)
                    if (owner) {
                        if (firstItem) {
                            bhkWorld* target = (bhkWorld*)owner->unk430;  // src: GUESS (low)
                            if (target) {
                                if (count > 0) {
                                    char* itemSlot = (char*)self;  // src: GUESS (low)
                                    do {
                                        Struct_14106ce80_item* item = (Struct_14106ce80_item*)*(char**)(itemSlot + (uintptr_t)container->unk20);  // src: GUESS (medium)
                                        if (item->unk10)
                                            result = target->Remove((hkpConstraintInstance*)item);
                                        ++index;
                                        itemSlot += 8;
                                    } while (index < container->count);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}
