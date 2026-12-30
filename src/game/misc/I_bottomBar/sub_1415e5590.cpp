// name: I_BottomBar::SetButtonText  // src: GUESS (confidence: medium) (nested child search by name, then calls UI_Button3::SetText on the match)
// Search child array (+0x78, count +0x88) via vfunc +0xE0 for entry whose name == a2; on hit call sub_1415f2210(entry, a3).
#include "types/UI_Text3.h"
#include "types/UI_Button3.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e5590_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5590_entry {
    unsigned char _pad_0[0x58];
    long long childBegin;                    // 58  src: GUESS (medium)
    long long childEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5590_entry) == 0x68, "Struct_1415e5590_entry layout");
}

namespace {
// Struct_1415e5590_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5590_child {
    void* childObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5590_child) == 0x8, "Struct_1415e5590_child layout");
}

namespace {
// Struct_1415e5590_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5590_self {
    unsigned char _pad_0[0x78];
    void* childArr;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    unsigned int sizerCount;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e5590_self) == 0x90, "Struct_1415e5590_self layout");
}

extern "C" char DAT_141b58020[];

extern "C" void sub_1415e5590(Struct_1415e5590_self* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    unsigned int arrIdx = 0;  // src: GUESS (medium)
    if (self->sizerCount == 0) return;
    for (;;) {
        char* childArr = (char*)self->childArr;  // src: GUESS (medium)
        size_t byteOff = (size_t)arrIdx * 8;  // src: GUESS (medium)
        Struct_1415e5590_entry* entry = (Struct_1415e5590_entry*)*(char**)(childArr + byteOff);  // src: GUESS (medium)
        unsigned int childCount = ((int64_t)entry->childEnd - (int64_t)entry->childBegin) >> 3;  // src: GUESS (medium)
        if (childCount) {
            unsigned int childIdx = 0;  // src: GUESS (medium)
            for (;;) {
                Struct_1415e5590_child* child = (Struct_1415e5590_child*)(*(char* (**)(void*, unsigned int))(*(char**)entry + 0xE0))(entry, childIdx);  // src: GUESS (medium)
                if (child) {
                    UI_Button3* childObj = (UI_Button3*)(child->childObj);  // src: GUESS (medium)
                    if (childObj) {
                        if (childObj->unk50 == 1) {
                            UI_Text3* nameObj = childObj->label;  // src: GUESS (low)
                            const char* nodeName;  // src: GUESS (low)
                            if (nameObj) {
                                // short strings are stored inline; long ones via pointer
                                nodeName = (char*)&nameObj->plainText;
                                if ((size_t)nameObj->textCapacity >= 0x10)
                                    nodeName = (const char*)nameObj->plainText;
                            } else {
                                nodeName = str_Empty_19;
                            }
                            if (strcmp(name, nodeName) == 0) {
                                childObj->SetText(text);
                                return;
                            }
                        }
                    }
                }
                childArr = (char*)self->childArr;
                entry = (Struct_1415e5590_entry*)*(char**)(childArr + byteOff);
                childCount = ((int64_t)entry->childEnd - (int64_t)entry->childBegin) >> 3;
                ++childIdx;
                if (childIdx >= childCount) break;
            }
        }
        arrIdx = arrIdx + 1;
        if (arrIdx >= self->sizerCount) return;
    }
}
