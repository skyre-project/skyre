// name: LocalMapMenu::FocusOnTarget  // src: LE_MAP (?FocusOnTarget@LocalMapMenu@@QAEXABV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.1)
// sub_1409943e0: iterates 0x38-byte entries in an array, resolves handle at +8, and updates position at +0x302a0 on match
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
struct LocalMapCamera;

namespace {
// Struct_1409943e0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409943e0_it {
    unsigned char _pad_0[0x8];
    unsigned int refHandle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409943e0_it) == 0xC, "Struct_1409943e0_it layout");
}

namespace {
// Struct_1409943e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409943e0_a1 {
    unsigned char _pad_0[0x302A0];
    unsigned char camera[0x8];  // 302A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409943e0_a1) == 0x302A8, "Struct_1409943e0_a1 layout");
}

namespace {
// Struct_1409943e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409943e0_a2 {
    void* targetRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409943e0_a2) == 0x8, "Struct_1409943e0_a2 layout");
}

namespace {
// Struct_1409943e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409943e0_target {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409943e0_target) == 0x60, "Struct_1409943e0_target layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void LocalMapCamera_FocusOnPosition(LocalMapCamera* dst, const void* pos);  // 140248130

namespace {

struct Entry {
    char pad[0x38];
};

struct Iter {
    Entry* p;
    __forceinline Iter(Entry* e) : p(e) {}
    __forceinline ~Iter() {}
};

struct Container {
    Entry* data;
    uint64_t unk8;
    uint32_t count;

    __forceinline Entry* begin() {
        return count ? data : nullptr;
    }
    __forceinline Iter end() {
        return Iter(count ? data + count : nullptr);
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" bool sub_1409943e0(Container* container /* src: GUESS (low) */, Struct_1409943e0_a2* focusRequest /* src: GUESS (low) */) {
    unsigned handle = 0;
    bool found = false;
    for (Entry* it = container->begin(); !found && it != container->end().p; ++it) {
        handle = ((Struct_1409943e0_it*)it)->refHandle;
        RefGuard ref;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
        Struct_1409943e0_target* target = (Struct_1409943e0_target*)focusRequest->targetRef;
        if (ref.p == (char*)target) {
            float pos[3];
            pos[0] = target->x;
            pos[1] = target->y;
            pos[2] = target->z;
            LocalMapCamera_FocusOnPosition((LocalMapCamera*)((Struct_1409943e0_a1*)container)->camera, pos);
            found = true;
        }
    }
    return false;
}
