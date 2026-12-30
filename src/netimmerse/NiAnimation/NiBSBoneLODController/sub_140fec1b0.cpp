// name: NiBSBoneLODController::FindBoneRootNodes  // src: LE_MAP (?FindBoneRootNodes@NiBSBoneLODController@@KAXPAVNiNode@@AAV?$NiTPrimitiveSet@PAVNiNode@@@@@Z, matched by unique string "BSBoneLOD#BoneRoot#"; was: NiBSBoneLODController_FindBoneRootNodes (src: FNV_XBOX_PDB))
// Recursive scene-node walk: finds BSBoneLOD#BoneRoot# node (calls sub_140fed130) else recurses into children.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fec1b0_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fec1b0_match {
    unsigned char _pad_0[0x18];
    char* name;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fec1b0_match) == 0x20, "Struct_140fec1b0_match layout");
}

namespace {
struct Struct_140fec1b0_rtti;
}

// Opaque_140fec1b0_boneRoots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fec1b0_boneRoots;

namespace {
// Struct_140fec1b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fec1b0_rtti {
    unsigned char _pad_0[0x8];
    Struct_140fec1b0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fec1b0_rtti) == 0x10, "Struct_140fec1b0_rtti layout");
}

namespace {
// Struct_140fec1b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fec1b0_node {
    unsigned char _pad_0[0x20];
    void* children;                        // 20  src: GUESS (low)
    unsigned short extraDataCount;               // 28  src: GUESS (medium)
    unsigned char _pad_2A[0xEE];
    void* kids;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fec1b0_node) == 0x128, "Struct_140fec1b0_node layout");
}
extern "C" char DAT_14331d770[];
extern "C" void* crt_strstr_a97e6(const char*, const char*);  // 1415a97e6
extern "C" unsigned long long crt_strstr_ed130(void*, const void*);  // 140fed130
extern "C" void sub_140fec1b0(Struct_140fec1b0_node*, Opaque_140fec1b0_boneRoots*);

extern "C" void sub_140fec1b0(Struct_140fec1b0_node* node /* src: GUESS (medium) */, Opaque_140fec1b0_boneRoots* boneRoots /* src: GUESS (low) */) {
    unsigned int kidIdx = 0;  // src: GUESS (low)
    unsigned int childIdx = 0;  // src: GUESS (high)
    if (node->extraDataCount) {
        for (;;) {
            void** children = (void**)node->children;  // src: GUESS (high)
            void* child = children[(uint16_t)childIdx];  // src: GUESS (high)
            if (child) {
                Struct_140fec1b0_rtti* rtti = (Struct_140fec1b0_rtti*)(*(void* (**)(void*))(*(char**)child + 0x10))(child);  // src: GUESS (medium)
                bool found = false;  // src: GUESS (medium)
                if (rtti) {
                    for (;;) {
                        if ((char*)rtti == NiStringExtraData_ms_RTTI) {
                            found = true;
                            break;
                        }
                        rtti = rtti->next;
                        if (!rtti) break;
                    }
                }
                Struct_140fec1b0_match* match = 0;  // src: GUESS (medium)
                if (found) match = (Struct_140fec1b0_match*)child;
                if (match) {
                    const char* name = match->name;  // src: GUESS (medium)
                    if (name) {
                        // Matching bone-root node: hand it to the collector and stop this level.
                        if (crt_strstr_a97e6(name, "BSBoneLOD#BoneRoot#")) {
                            crt_strstr_ed130(boneRoots, &node);
                            return;
                        }
                    }
                }
            }
            ++childIdx;
            if (childIdx >= (unsigned int)node->extraDataCount) break;
        }
    }
    // No bone root at this level: recurse into the secondary child list.
    if ((uint16_t)kidIdx < node->childCount) {
        do {
            void** kids = (void**)node->kids;  // src: GUESS (medium)
            Struct_140fec1b0_node* kid = (Struct_140fec1b0_node*)kids[kidIdx];  // src: GUESS (medium) [retyped kid -> Struct_140fec1b0_node: GUESS (confidence: low), read off the code]
            if (kid) {
                if ((*(void* (**)(void*))(*(char**)kid + 0x18))(kid))
                    sub_140fec1b0(kid, boneRoots);
            }
            ++kidIdx;
        } while (kidIdx < (unsigned int)node->childCount);
    }
}
