// name: BSVisit::TraverseScenegraphAVObjects<BGSParticleArrayAttach::EmitterVisitor>  // src: FO4_PDB (BSVisit::TraverseScenegraphAVObjects<BGSParticleArrayAttach::EmitterVisitor>, grow rv6 G1)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_1401f7720 (SkyrimSE.exe 1.7.104.0): if p1: search list from vtbl[2] for &DAT_14331f120 -> walk its chain (+0x168) calling p2's vtbl[1] on matches of &DAT_14332e1b0; then recurse over children (vtbl[3]) like sub_1401f7600

namespace {
struct Struct_1401f7720_entry;
struct Struct_1401f7720_entry2;
}

// Opaque_1401f7720_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f7720_child;

namespace {
// Struct_1401f7720_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7720_entry {
    unsigned char _pad_0[0x8];
    Struct_1401f7720_entry* parentRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7720_entry) == 0x10, "Struct_1401f7720_entry layout");
}

namespace {
// Struct_1401f7720_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7720_entry2 {
    unsigned char _pad_0[0x8];
    Struct_1401f7720_entry2* parentRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7720_entry2) == 0x10, "Struct_1401f7720_entry2 layout");
}

namespace {
// Struct_1401f7720_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7720_target {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401f7720_target) == 0x8, "Struct_1401f7720_target layout");
}

namespace {
// Struct_1401f7720_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7720_root {
    void* unk00;  // 00
    unsigned char _pad_8[0x160];
    void* emitterList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7720_root) == 0x170, "Struct_1401f7720_root layout");
}

namespace {
// Struct_1401f7720_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7720_info {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401f7720_info) == 0x128, "Struct_1401f7720_info layout");
}

namespace {
// Struct_1401f7720_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f7720_node {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* emitter;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7720_node) == 0x18, "Struct_1401f7720_node layout");
}
extern "C" char DAT_14331f120[];
extern "C" char DAT_14332e1b0[];
extern "C" unsigned long long sub_1401f7720(Struct_1401f7720_root* apAVObject /* name src: FO4_PDB */, Struct_1401f7720_target* visitor /* src: GUESS (low) */) {
    typedef void* (*fn_t)(void*);
    typedef void (*fn2_t)(void*, void*);
    unsigned long long result = 0;  // src: GUESS (medium) accumulated recursion result
    if (apAVObject == 0) return 0;
    bool found = false;  // src: GUESS (medium) set when the marker is found in the list
    Struct_1401f7720_node* node = 0;  // src: GUESS (medium) list node after the marker match
    for (Struct_1401f7720_entry* entry = (Struct_1401f7720_entry*)((fn_t)(((void**)apAVObject->unk00))[2])(apAVObject); entry != 0; entry = entry->parentRtti) {  // src: GUESS (medium) list cursor
        if ((char*)entry == NiParticleSystem_ms_RTTI) {
            node = (Struct_1401f7720_node*)apAVObject->emitterList;
            found = true;
            break;
        }
    }
    if (found) {
        while (node != 0) {
            Struct_1401f7720_target* target = (Struct_1401f7720_target*)node->emitter;  // src: GUESS (low) object held by the node
            node = (Struct_1401f7720_node*)node->next;
            if (target != 0) {
                for (Struct_1401f7720_entry2* entry2 = (Struct_1401f7720_entry2*)((fn_t)(((void**)target->unk00))[2])(target); entry2 != 0; entry2 = entry2->parentRtti) {  // src: GUESS (medium) list cursor over target
                    if ((char*)entry2 == BSPSysArrayEmitter_ms_RTTI) {
                        ((fn2_t)(*(void***)visitor->unk00)[1])(visitor->unk00, target);
                        break;
                    }
                }
            }
        }
    }
    Struct_1401f7720_info* info = (Struct_1401f7720_info*)((fn_t)(((void**)apAVObject->unk00))[3])(apAVObject);  // src: GUESS (medium) child table owner
    if (info != 0) {
        unsigned short childCount = info->childCount;  // src: GUESS (medium)
        unsigned long long stop = 0;  // src: GUESS (medium) nonzero result ends the loop
        u64 offset = 0;  // src: GUESS (medium) byte offset into child table
        unsigned int index = 0;  // src: GUESS (medium)
        result = 0;
        if (childCount != 0) {
            do {
                if ((int)stop == 1) return stop;
                Opaque_1401f7720_child* child = (Opaque_1401f7720_child*)*(void***)((char*)info->children + offset);  // src: GUESS (medium)
                result = sub_1401f7720((Struct_1401f7720_root*)child, visitor);
                unsigned int nextIndex = index + 1;  // src: GUESS (low)
                stop = result & 0xffffffffu;
                offset += 8;
                index = nextIndex;
            } while (index < childCount);
        }
    }
    return result;
}
