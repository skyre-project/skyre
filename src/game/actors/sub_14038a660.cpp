// name: BGSBodyPart::UnhideLimb  // src: GUESS (confidence: high) (makes all dismember partitions under the node visible for a limb; ClearDismemberedLimbs calls it, beside other BGSBodyPart code)
// sub_14038a660: recursive child-tree walk; leaf path marks flag array at +0x90 via vtable lookup.
#include "types/NiSkinInstance.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14038a660_firstEntry;
}

namespace {
// Struct_14038a660_firstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038a660_firstEntry {
    unsigned char _pad_0[0x8];
    Struct_14038a660_firstEntry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038a660_firstEntry) == 0x10, "Struct_14038a660_firstEntry layout");
}

namespace {
// Struct_14038a660_flagNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038a660_flagNode {
    void* unk00;  // 00
    unsigned char _pad_8[0x80];
    unsigned int numPartitions;  // 88  src: GUESS (low) (field of BSDismemberSkinInstance)
    unsigned char _pad_8C[0x4];
    void* partitions;                        // 90  src: GUESS (low) (field of BSDismemberSkinInstance)
    char visiblePartitions;                         // 98  src: GUESS (low) (field of BSDismemberSkinInstance)
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_14038a660_flagNode) == 0xA0, "Struct_14038a660_flagNode layout");
}
extern "C" char DAT_14331d760[];
extern "C" void sub_14038a660(unsigned int markValue /* src: GUESS (low) */, NiObject* node /* src: GUESS (medium) */);

extern "C" void sub_14038a660(unsigned int markValue /* src: GUESS (low) */, NiObject* node /* src: GUESS (medium) */) {
    if (node) {
        // vtable +0x18 returns a container of child nodes; non-null means interior node
        NiNode* container = node->AsNode();  // src: GUESS (medium)
        NiNode* childContainer = container;  // src: GUESS (medium)
        if (container) {
            unsigned int childIndex = 0;  // src: GUESS (medium)
            if (container->children.freeIdx) {
                do {
                    sub_14038a660(markValue, (NiObject*)(*(char**)((char*)childContainer->children.data + 8 * childIndex)));
                    childIndex++;
                } while (childIndex < childContainer->children.freeIdx);
            }
        } else {
            // leaf path: vtable +0x38 yields a component whose +0x130 holds the flag owner
            BSGeometry* component = node->AsGeometry();  // src: GUESS (medium)
            if (component) {
                NiSkinInstance* flagOwner = component->skinInstance;  // src: GUESS (medium)
                if (flagOwner) {
                    Struct_14038a660_firstEntry* firstEntry = (Struct_14038a660_firstEntry*)flagOwner->GetRTTI();  // src: GUESS (low)
                    bool hasTarget;  // src: GUESS (low)
                    if (firstEntry) {
                        while ((char*)firstEntry != BSDismemberSkinInstance_ms_RTTI) {
                            firstEntry = firstEntry->next;
                            if (!firstEntry)
                                goto LABEL_11;
                        }
                        hasTarget = true;
                    } else {
                    LABEL_11:
                        hasTarget = false;
                    }
                    unsigned int flagIndex = 0;  // src: GUESS (medium)
                    Struct_14038a660_flagNode* flagNode = 0;  // src: GUESS (medium)
                    if (hasTarget)
                        flagNode = (Struct_14038a660_flagNode*)flagOwner;
                    if (flagNode) {
                        flagNode->visiblePartitions = 0;
                        if (flagNode->numPartitions) {
                            do {
                                unsigned int entryIndex = flagIndex++;  // src: GUESS (medium)
                                *((char*)flagNode->partitions + 4 * entryIndex) = 1;
                                flagNode->visiblePartitions = 1;
                            } while (flagIndex < flagNode->numPartitions);
                        }
                    }
                }
            }
        }
    }
}
