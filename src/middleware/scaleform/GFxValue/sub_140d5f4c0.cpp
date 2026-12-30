// name: GFxRemoveObjectBase_AddToTimelineSnapshot  // src: GUESS (confidence: medium) (finds the element at a depth in the snapshot and marks it as removed, or adds one that says so)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5f4c0: binary-search a sorted node array for key a2, then mark/create the matching node.
#include "types/GFxTimelineSnapshot.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d5f4c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5f4c0_result {
    unsigned char tagFlags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x13];
    int searchDepth;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x48];
    unsigned char elementType;                // 60  src: GUESS (medium)
    unsigned char elementFlags;                // 61  src: GUESS (medium)
    unsigned char _pad_62[0x2];
};
static_assert(sizeof(Struct_140d5f4c0_result) == 0x64, "Struct_140d5f4c0_result layout");
}

namespace {
// Struct_140d5f4c0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5f4c0_v12 {
    unsigned char _pad_0[0x14];
    int depth;                          // 14  src: GUESS (medium)
    void* placeTag;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x40];
    unsigned char elementType;                // 60  src: GUESS (medium)
    unsigned char elementFlags;                // 61  src: GUESS (medium)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140d5f4c0_v12) == 0x68, "Struct_140d5f4c0_v12 layout");
}

namespace {
// Struct_140d5f4c0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5f4c0_v15 {
    unsigned long long tags;           // 00  src: GUESS (medium)
    unsigned long long tagCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5f4c0_v15) == 0x10, "Struct_140d5f4c0_v15 layout");
}

extern "C" char DAT_141b580c4[];
extern "C" char* GFxTimelineSnapshot_RemoveAtIndex(GFxTimelineSnapshot* self, long long idx);  // 140d64eb0
extern "C" char* GFxTimelineSnapshot_Add(GFxTimelineSnapshot* self, int id);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140d5f4c0(char* removeTag /* src: GUESS (medium) */, unsigned short depth /* src: GUESS (low) */, GFxTimelineSnapshot* object /* src: GUESS (low) */) {
    int searchDepth = depth;
    Struct_140d5f4c0_result* result = (Struct_140d5f4c0_result*)(*(char* (**)(char*, const char*))(*(char**)removeTag + 0x38))(removeTag, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
    long long unk30 = object->sortedElementCount;
    unsigned long long tagIndex = 0;
    long long insertPosition = 0;
    if (unk30 > 0) {
        char** unk28 = (char**)object->sortedElements;
        do {
            long long halfCount = unk30 >> 1;
            long long middleIndex = halfCount + insertPosition;
            result = (Struct_140d5f4c0_result*)unk28[middleIndex];
            if (searchDepth >= result->searchDepth) {
                insertPosition = middleIndex + 1;
                unk30 = unk30 + (-1LL - halfCount);
            } else {
                unk30 = halfCount;
            }
        } while (unk30 > 0);
        if (insertPosition) {
            Struct_140d5f4c0_v12* snapshotElement = (Struct_140d5f4c0_v12*)unk28[insertPosition - 1];
            long long innerIndex = insertPosition - 1;
            if (snapshotElement->depth == searchDepth) {
                if (snapshotElement) {
                    if (snapshotElement->elementType) {
                        result = (Struct_140d5f4c0_result*)GFxTimelineSnapshot_RemoveAtIndex(object, insertPosition - 1);
                    } else {
                        char* unk18 = (char*)snapshotElement->placeTag;
                        if (!unk18)
                            return GFxTimelineSnapshot_RemoveAtIndex(object, innerIndex);
                        if (object->unk60)
                            return GFxTimelineSnapshot_RemoveAtIndex(object, innerIndex);
                        Struct_140d5f4c0_v15* firstFrame = (Struct_140d5f4c0_v15*)(*(char* (**)(char*))(*(char**)unk18 + 0x48))(unk18);
                        if (!firstFrame)
                            return GFxTimelineSnapshot_RemoveAtIndex(object, innerIndex);
                        unsigned long long unk08 = firstFrame->tagCount;
                        if (!unk08)
                            return GFxTimelineSnapshot_RemoveAtIndex(object, innerIndex);
                        for (char** i = (char**)firstFrame->tags;; ++i) {
                            result = (Struct_140d5f4c0_result*)*i;
                            if ((result->tagFlags & 4) != 0)
                                break;
                            if (++tagIndex >= unk08)
                                return GFxTimelineSnapshot_RemoveAtIndex(object, innerIndex);
                        }
                        snapshotElement->elementFlags |= 2;
                    }
                }
            }
        }
    }
    if (!object->unk60) {
        result = (Struct_140d5f4c0_result*)GFxTimelineSnapshot_Add(object, searchDepth);
        result->elementFlags |= 2;
        result->searchDepth = searchDepth;
        result->elementType = 3;
    }
    return (char*)result;
}
