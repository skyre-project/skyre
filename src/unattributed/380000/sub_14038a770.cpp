// name: ApplyControllerSlotStates  // src: GUESS (confidence: low) (walks child nodes, casts controller at +0x130, enables one slot entry and clears the rest)
// sub_14038a770: updates controller entry flags across child nodes matching a target index
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14038a770_resNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038a770_resNode {
    unsigned char _pad_0[0x130];
    void* controller;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038a770_resNode) == 0x138, "Struct_14038a770_resNode layout");
}

namespace {
// Struct_14038a770_rootNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038a770_rootNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14038a770_rootNode) == 0x128, "Struct_14038a770_rootNode layout");
}

extern "C" char DAT_14331d760[];

namespace {

struct NiRTTI {
    const char* name;
    NiRTTI* base;
};

struct Entry {
    uint8_t active;
    uint8_t pad;
    uint16_t id;
};

struct Controller {
    char pad0[0x88];
    uint32_t count;
    uint32_t pad8C;
    Entry* entries;
    uint8_t anyActive;
};

__forceinline void SetEntryState(Controller* ctrl, uint16_t targetId, uint8_t val) {
    uint32_t idx = 0;
    ctrl->anyActive = 0;
    if (ctrl->count) {
        do {
            if (ctrl->entries[idx].id == targetId) {
                ctrl->entries[idx].active = val;
            }
            uint8_t cur = ctrl->entries[idx].active;
            ++idx;
            ctrl->anyActive |= cur;
        } while (idx < ctrl->count);
    }
}

__forceinline bool IsKindOf(const NiRTTI* target, const NiRTTI* rtti) {
    while (rtti) {
        if (rtti == target)
            return true;
        rtti = rtti->base;
    }
    return false;
}

__forceinline Controller* CastController(void* obj) {
    if (!obj)
        return nullptr;
    const NiRTTI* rtti = (*(const NiRTTI* (**)(void*))(*(char**)obj + 0x10))(obj);
    return IsKindOf((const NiRTTI*)BSDismemberSkinInstance_ms_RTTI, rtti) ? (Controller*)obj : nullptr;
}

}  // namespace

extern "C" void sub_14038a770(int slot /* src: GUESS (medium) */, void* owner /* src: GUESS (low) */) {
    Struct_14038a770_rootNode* rootNode = (Struct_14038a770_rootNode*)(*(char* (**)(void*))(*(char**)owner + 0x18))(owner);  // src: GUESS (medium)
    uint32_t childIdx = 0;  // src: GUESS (high)
    if (rootNode) {
        while (childIdx < rootNode->childCount) {
            void* child = ((void**)rootNode->children)[childIdx];  // src: GUESS (medium)
            void* target = child ? child : owner;  // src: GUESS (medium)
            Struct_14038a770_resNode* resNode = (Struct_14038a770_resNode*)(*(char* (**)(void*))(*(char**)target + 0x38))(target);  // src: GUESS (medium)
            ++childIdx;
            if (resNode) {
                Controller* ctrl = CastController(resNode->controller);  // src: GUESS (medium)
                if (ctrl) {
                    // Slot's own entry is enabled; all others are cleared.
                    for (int i = 0; i < 6; ++i) {  // src: GUESS (medium)
                        if (i == slot) {
                            SetEntryState(ctrl, slot + 100, 1);
                        } else {
                            SetEntryState(ctrl, i, 0);
                            SetEntryState(ctrl, i + 200, 0);
                        }
                        SetEntryState(ctrl, i * 1000, 0);
                    }
                }
            }
        }
    }
}
