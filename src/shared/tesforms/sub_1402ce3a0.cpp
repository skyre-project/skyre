// name: BSTHandleTable::UpdateReferencedObjects  // src: GUESS (confidence: low) (walks a scatter table at self+0x20 holding refcounted pointers, filters by type byte, calls sub_1410)
// Iterates scatter table entries and updates state via sub_14104cd50 for matching refcounted objects.
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_p_a0_35: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_35 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct NiAVObject;

namespace {
struct Struct_1402ce3a0_mgr;
struct Struct_1402ce3a0_owner;
}

namespace {
// Struct_1402ce3a0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce3a0_mgr {
    unsigned char _pad_0[0x8];
    void* rootNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce3a0_mgr) == 0x10, "Struct_1402ce3a0_mgr layout");
}

namespace {
// Struct_1402ce3a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce3a0_owner {
    unsigned char _pad_0[0x130];
    Struct_1402ce3a0_mgr* mgr;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce3a0_owner) == 0x138, "Struct_1402ce3a0_owner layout");
}

namespace {
// Struct_1402ce3a0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce3a0_root {
    Struct_1402ce3a0_owner* owner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce3a0_root) == 0x8, "Struct_1402ce3a0_root layout");
}

extern "C" bool bhkWorld_Activate(NiAVObject* target, unsigned char val, unsigned char flag, char force);  // 14104cd50

namespace {
struct Entry {
    char* ptr;
    uint64_t next;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* v) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_35*)v)->unk28[0]);
        p = v;
    }
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = (char*)&((Struct_p_a0_35*)v)->unk20[0];
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" unsigned int sub_1402ce3a0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, void*** ctxPtr /* src: GUESS (low) */) {
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end = nullptr;  // src: GUESS (medium)
    Entry* table = (Entry*)self->entries;
    if (table) {
        end = table + self->capacity;
        bool found = false;
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    Entry* stop = table ? (table + self->capacity) : nullptr;  // src: GUESS (medium)
    if (cur != stop) {
        do {
            {
                RefGuard g(cur->ptr);
                TESObjectREFR* ref = (TESObjectREFR*)g.p;  // src: GUESS (medium)
                Struct_1402ce3a0_root* root = (Struct_1402ce3a0_root*)*ctxPtr;  // src: GUESS (low)
                if (ref) {
                    // Only objects whose type byte is not 0x3E take the update path.
                    char* typed = (ref->formType == 0x3E) ? (char*)ref : nullptr;  // src: GUESS (low)
                    if (!typed) {
                        TESBoundObject* sub = ref->data.objectReference;  // src: GUESS (low)
                        if (((TESForm*)sub)->formType != 0x1D && ((ref->formFlags >> 6) & 1) != 0) {
                            Struct_1402ce3a0_owner* owner = root->owner;  // src: GUESS (low)
                            Struct_1402ce3a0_mgr* mgr = owner->mgr;  // src: GUESS (low)
                            if (mgr && mgr->rootNode) {
                                bhkWorld_Activate((NiAVObject*)mgr->rootNode, 1, 1, 1);
                            }
                        }
                    }
                }
            }
            do {
                ++cur;
            } while (cur < end && !cur->next);
        } while (cur != stop);
    }
    return 1;
}
