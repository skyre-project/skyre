#include "types/GMemoryHeap.h"
#include "placeholder_slots.h"
#include "types/Struct_140df9f10.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df9f10_buckets: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140df9f10_buckets {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140df9f10_slot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140df9f10_slot {
    unsigned char _pad_0[0x8];
    unsigned long long homeBucket;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140df9f10_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df9f10_table_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140df9f10_nameNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df9f10_nameNode {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
struct Struct_140df9f10_target;
}
namespace {
// Struct_140df9f10_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df9f10_unk30 {
    unsigned char _pad_0[0x18];
    Struct_140df9f10_target* fontFace;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df9f10_unk30) == 0x20, "Struct_140df9f10_unk30 layout");
}

namespace {
// Struct_140df9f10_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9f10_target {
    void* unk00;  // 00
    unsigned char _pad_8[0x14];
    unsigned int flagsB;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9f10_target) == 0x20, "Struct_140df9f10_target layout");
}

namespace {
// Struct_140df9f10_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9f10_owner {
    unsigned char _pad_0[0x10];
    void* handleSet;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* defaultHandle;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9f10_owner) == 0x38, "Struct_140df9f10_owner layout");
}

namespace {
// Struct_140df9f10_succ: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9f10_succ {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df9f10_succ) == 0x28, "Struct_140df9f10_succ layout");
}

// sub_140df9f10 -- GFx named-entry teardown: remove this entry from its owner's hash set, release the
// owner/target references, drop the shared name-node refcount (free via DAT_143275ae0 allocator vfunc +0x60).
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* s, unsigned long long len, unsigned long long seed);  // 140cfe240
extern "C" bool GFxFontManager_NodePtr_equals(void* pa, void* pb);  // 140dfa210
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" void* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

// sub_140df9f10  name: GFxFontHandle::~GFxFontHandle  // src: GUESS (confidence: high) (removes itself from the font manager's handle set, releases font, movie def and name before being freed)
extern "C" void sub_140df9f10(Struct_140df9f10* entry /* src: GUESS (medium) */) {
    Struct_140df9f10_owner* owner = (Struct_140df9f10_owner*)entry->fontManager;  // src: GUESS (medium)
    if (owner && (char*)entry != (char*)owner->defaultHandle && owner->handleSet != nullptr) {
        unsigned long long* nameNode = (unsigned long long*)(entry->fontName & ~3ULL);  // src: GUESS (medium)
        const char* name;  // src: GUESS (medium)
        Struct_140df9f10_target* target = ((Struct_140df9f10_unk30*)entry->font)->fontFace;  // src: GUESS (medium)
        if ((*nameNode & 0x7fffffffffffffffULL) != 0) {
            name = (char*)&((Struct_140df9f10_nameNode*)nameNode)->refCount[4];
        } else {
            // no inline name: ask the target for its name
            name = ((const char* (*)(void*))(*(const FontFace_vtbl**)target)->GetName)(target);  // class: GUESS (confidence: low) (placeholder: class not known)
        }
        unsigned long long flagsA = (unsigned int)entry->overriddenFontFlags;  // src: GUESS (low)
        unsigned long long flagsB = target->flagsB;  // src: GUESS (low)
        u64 len = -1;  // src: GUESS (medium)
        do { ++len; } while (name[len]);
        unsigned long long nameHash = GString_BernsteinHashFunctionCIS(name, len, 0x1505);  // src: GUESS (medium)
        unsigned long long* buckets = (unsigned long long*)owner->handleSet;  // src: GUESS (medium)
        unsigned long long homeIdx = ((Struct_140df9f10_buckets*)buckets)->sizeMask & (nameHash ^ ((flagsA | flagsB) & 3));  // src: GUESS (medium)
        unsigned long long curIdx = homeIdx;  // src: GUESS (medium)
        unsigned long long* slot = buckets + 3 * curIdx + 2;  // src: GUESS (medium)
        if (slot[0] != 0xFFFFFFFFFFFFFFFEULL && ((Struct_140df9f10_slot*)slot)->homeBucket == homeIdx) {
            unsigned long long prevIdx = -1;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (high)
            for (;;) {
                if (((Struct_140df9f10_slot*)slot)->homeBucket == homeIdx) {
                    Struct_140df9f10* entryKey = entry;  // src: GUESS (medium)
                    if (GFxFontManager_NodePtr_equals(slot + 2, &entryKey)) {
                        found = true;
                        break;
                    }
                }
                prevIdx = curIdx;
                curIdx = slot[0];
                if (curIdx == 0xFFFFFFFFFFFFFFFFULL) break;
                slot = (unsigned long long*)owner->handleSet + 3 * curIdx + 2;
            }
            if (found) {
                unsigned long long nextIdx = slot[0];  // src: GUESS (medium)
                if (homeIdx == curIdx) {
                    if (nextIdx != 0xFFFFFFFFFFFFFFFFULL) {
                        // move the successor node into this slot
                        unsigned long long* table = (unsigned long long*)owner->handleSet;  // src: GUESS (medium)
                        slot[0] = 0xFFFFFFFFFFFFFFFEULL;
                        Struct_140df9f10_succ* succ = (Struct_140df9f10_succ*)&((Struct_140df9f10_table_el*)table)[nextIdx];  // src: GUESS (medium)
                        slot[0] = succ->chainNext;
                        ((Struct_140df9f10_slot*)slot)->homeBucket = succ->homeBucket;
                        ((Struct_140df9f10_slot*)slot)->key = succ->key;
                        slot = &succ->chainNext;
                    }
                } else {
                    ((unsigned long long*)owner->handleSet)[3 * prevIdx + 2] = nextIdx;
                }
                slot[0] = 0xFFFFFFFFFFFFFFFEULL;
                --*(long long*)owner->handleSet;
            }
        }
    }
    if (entry->font) GFxResource_Release_07fb0(entry->font);
    entry->font = 0;
    if (entry->sourceMovieDef) GFxResource_Release_07fb0(entry->sourceMovieDef);
    if (entry->font) GFxResource_Release_07fb0(entry->font);
    // strip tag bits from the shared name node, then drop its refcount
    char* nameNode = (char*)(entry->fontName & ~3ULL);  // src: GUESS (medium)
    if (_InterlockedDecrement((volatile long*)&((Struct_140df9f10_nameNode*)nameNode)->refCount[0]) == 0)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)nameNode);
}
