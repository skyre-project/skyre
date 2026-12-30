// BSInputDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputDevice.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSInputDevice.cpp.
#include "types/BSInputDevice.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d6f320_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d6f320_slot {
    void* buttonMapping;  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d6f320_nameSlot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6f320_nameSlot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6f320_nameSlot_2) == 0x10, "Struct_140d6f320_nameSlot_2 layout");
}

namespace {
// Struct_140d6f320_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6f320_base {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6f320_base) == 0x18, "Struct_140d6f320_base layout");
}

namespace {
// Struct_140d6f320_nameSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6f320_nameSlot {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6f320_nameSlot) == 0x18, "Struct_140d6f320_nameSlot layout");
}

// Opaque_140d6f320_entryObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6f320_entryObj;
struct BSStringPool__Entry;
extern "C" void EmptyFunction_10e80(void*, void*);  // 140210e80
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140d6f530_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6f530_record {
    unsigned char _pad_0[0x8];
    float heldTime;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d6f530_record) == 0x10, "Struct_140d6f530_record layout");
}
namespace {
// Struct_140d6f530_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6f530_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* buttonRecord;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6f530_entry) == 0x18, "Struct_140d6f530_entry layout");
}
extern "C" char DAT_14325a7d8[];
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
extern "C" long long BSInputDevice_AddButtonEvent(void* queue, int device, int key, float value, float held);

// sub_140d6f320  name: BSInputDevice::LoadButtonInfoFromStream  // src: FO4_PDB (BSInputDevice::LoadButtonInfoFromStream, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.06; callees same 0, other 1)
// sub_140d6f320: clear/release two slot arrays at this+0x38 (stride 0x18, 16-byte free) and this+0x68 (stride 0x18), updating count fields.
void BSInputDevice::ClearButtonMaps() {
    SKD_FN(140d6f320);
    Struct_140d6f320_base* base = (Struct_140d6f320_base*)this->deviceButtons.entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (base) {
        count = this->deviceButtons.capacity;
        if (count) {
            char* slot = (char*)&base->next;  // src: GUESS (medium)
            do {
                --count;
                if (*(void**)slot) {
                    Opaque_140d6f320_entryObj* entryObj = (Opaque_140d6f320_entryObj*)((Struct_140d6f320_slot*)slot)[-1].buttonMapping;  // src: GUESS (medium)
                    if (entryObj) {
                        BSFixedString_Release(entryObj);
                        operator_delete_sized(entryObj, 0x10);
                    }
                    *(void**)slot = 0;
                }
                slot += 0x18;
            } while (count);
            count = this->deviceButtons.capacity;
        }
    } else {
        this->deviceButtons.capacity = 0;
        count = 0;
    }
    this->deviceButtons.free = count;
    this->deviceButtons.good = count;
    Struct_140d6f320_nameSlot* nameSlot = (Struct_140d6f320_nameSlot*)this->buttonNameIDMap.entries;  // src: GUESS (medium)
    if (nameSlot) {
        int nameCount = this->buttonNameIDMap.capacity;  // src: GUESS (medium)
        if (nameCount) {
            do {
                --nameCount;
                if (nameSlot->next) {
                    EmptyFunction_10e80(nameSlot, ((Struct_140d6f320_nameSlot_2*)nameSlot)->unk08);
                    nameSlot->next = 0;
                    BSFixedString_Release(nameSlot);
                }
                ++nameSlot;
            } while (nameCount);
            nameCount = this->buttonNameIDMap.capacity;
        }
        this->buttonNameIDMap.free = nameCount;
        this->buttonNameIDMap.good = nameCount;
    } else {
        *(void**)&this->buttonNameIDMap.capacity = 0;
        this->buttonNameIDMap.good = 0;
    }
}

// sub_140d6f530  name: BSInputDevice::ProcessAnalogButton  // src: GUESS (confidence: medium) (analog trigger/axis button: when the value is or was non-zero, accumulates the held time of `key` in the device's scatter table (+0x38, mask +0x1c, sentinel +0x28) and queues a button event (sub_140cfb340) with the value and held time)
// Retail 0x140d6f530 (249 B). Callers: the gamepad devices (sub_140e7ada0, sub_140e7bf80) for the triggers.
void BSInputDevice::ProcessAnalogButton(unsigned int key /* src: GUESS (high) */, float step /* src: GUESS (medium) (per-frame time added to held time) */, float prevVal /* src: GUESS (medium) (value on the previous poll) */, float curVal /* src: GUESS (medium) (value on this poll) */) {
    SKD_FN(140d6f530);
    float held = 0.0f;  // src: GUESS (medium) (held time reported with the event)
    if (prevVal == 0.0f && curVal == 0.0f) return;
    unsigned hash;  // src: GUESS (high) (passed to the scatter-table hash)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* table = (char*)this->deviceButtons.entries;  // src: GUESS (medium) (scatter table of held-time entries)
    if (table) {
        Struct_140d6f530_entry* entry = &((Struct_140d6f530_entry*)table)[(unsigned long long)(hash & (unsigned)((int)this->deviceButtons.capacity - 1))];  // src: GUESS (medium) (bucket entry, 0x18 bytes)
        if (entry->next) {
            for (;;) {
                if (entry->key == key) {
                    Struct_140d6f530_record* record = (Struct_140d6f530_record*)entry->buttonRecord;  // src: GUESS (medium) (per-button record holding the held time)
                    if (prevVal != 0.0f) {
                        float oldHeld = record->heldTime;  // src: GUESS (medium) (previously accumulated held time)
                        held = oldHeld;
                        if (curVal == 0.0f) {
                            *(unsigned int*)&record->heldTime = 0;
                        } else {
                            held = oldHeld + step;
                            record->heldTime = held;
                        }
                    }
                    break;
                }
                entry = (Struct_140d6f530_entry*)entry->next;
                if ((char*)entry == (char*)this->deviceButtons.sentinel) break;
            }
        }
    }
    BSInputDevice_AddButtonEvent(*(char**)BSInputEventQueue_pInstance, this->device, key, curVal, held);
}
