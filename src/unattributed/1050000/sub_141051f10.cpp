// name: TESObjectREFR::ClearChildFlags0x200  // src: GUESS (confidence: low) (iterates runtime child array, locates a matching entry, then clears flag 0x200 on each item in its l)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141051f10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051f10_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141051f10_unk00) == 0x18, "Struct_141051f10_unk00 layout");
}

namespace {
// Struct_141051f10_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051f10_unk00_2 {
    unsigned char _pad_0[0x178];
    unsigned char unk178[0x8];  // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141051f10_unk00_2) == 0x180, "Struct_141051f10_unk00_2 layout");
}

namespace {
// Struct_141051f10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141051f10_entry {
    unsigned char _pad_0[0x8];
    Struct_141051f10_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141051f10_entry) == 0x10, "Struct_141051f10_entry layout");
}

namespace {
// Struct_141051f10_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141051f10_item {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_141051f10_item) == 0xF8, "Struct_141051f10_item layout");
}

namespace {
struct Struct_141051f10_target;
}
namespace {
// Struct_141051f10_runtime: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141051f10_runtime {
    unsigned char _pad_0[0x18];
    Struct_141051f10_target* firstController;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xF8];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141051f10_runtime) == 0x128, "Struct_141051f10_runtime layout");
}

namespace {
// Struct_141051f10_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141051f10_target {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* next;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    void* targets;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141051f10_target) == 0x58, "Struct_141051f10_target layout");
}

extern "C" void sub_141055b50(void* p);
extern "C" char DAT_14331ddb8[];

extern "C" void sub_141051f10(void* self /* src: GUESS (medium) */) {
    if (self) {
        Struct_141051f10_runtime* runtime = (Struct_141051f10_runtime*)(*(void* (**)(void*))(*(char**)self + 0x18))(self);  // src: GUESS (low)
        if (runtime) {
            unsigned short flagIndex = 0;  // src: GUESS (low)
            unsigned int i = 0;  // src: GUESS (medium)
            if (runtime->childCount) {
                do {
                    sub_141055b50(((void**)runtime->children)[(size_t)i]);
                    i++;
                } while (i < runtime->childCount);
            }
            Struct_141051f10_target* cur = runtime->firstController;  // src: GUESS (low)
            if (cur) {
                Struct_141051f10_target* target;  // src: GUESS (medium)
                for (;;) {
                    // walks the sibling list until an entry matches DAT_14331ddb8
                    Struct_141051f10_entry* entry = (Struct_141051f10_entry*)(*(void* (**)(void*))((Struct_141051f10_unk00*)cur->vtbl)->unk10)(cur);  // src: GUESS (low)
                    unsigned char found;  // src: GUESS (low)
                    if (entry) {
                        while ((char*)entry != NiMultiTargetTransformController_ms_RTTI) {
                            entry = entry->next;
                            if (!entry)
                                goto LABEL_9;
                        }
                        found = 1;
                    } else {
                    LABEL_9:
                        found = 0;
                    }
                    target = 0;
                    if (found)
                        target = cur;
                    if (target)
                        break;
                    cur = (Struct_141051f10_target*)cur->next;
                    if (!cur)
                        return;
                }
                unsigned short count = (*(unsigned short (**)(void*))((Struct_141051f10_unk00_2*)target->vtbl)->unk178)(target);  // src: GUESS (medium)
                if (flagIndex < count) {
                    do {
                        size_t idx = flagIndex++;  // src: GUESS (medium)
                        Struct_141051f10_item* item = (Struct_141051f10_item*)((char**)target->targets)[idx];  // src: GUESS (medium)
                        // clears flag 0x200 on each item
                        item->flags &= ~0x200u;
                    } while (flagIndex < (*(unsigned short (**)(void*))((Struct_141051f10_unk00_2*)target->vtbl)->unk178)(target));
                }
            }
        }
    }
}
