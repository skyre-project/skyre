// havok_node_children.h -- how a node of a behaviour graph lists its children (hkbNode::getChildren).
// Names src: HAVOK_SDK (hkbNode::ChildrenInfo, hkbNodeChildInfo) and GUESS (confidence: medium) for the layout (how retail fills it)
#pragma once
#include "havok_object.h"

struct hkbNode;

namespace havok {

enum GetChildrenFlags { kActiveChildrenOnly = 1, kGeneratorsOnly = 2 };

struct ChildInfo {
    hkbNode* node;           // 00
    bool ignoreEvents;       // 08
    bool reset;              // 09
    bool syncToParent;       // 0A
    unsigned char unk0B[5];  // 0B
};
static_assert(sizeof(ChildInfo) == 0x10, "ChildInfo layout");

struct ChildrenInfo {
    clib::hkArrayOf<ChildInfo>* children;  // 00
    bool unk08;                            // 08
    bool unk09;                            // 09
    bool unk0A;                            // 0A
};

// hkArray::setSize for elements without a constructor.
template <class T> __forceinline void SetSize(clib::hkArrayOf<T>& array, int size) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size) hkArrayUtil_reserve(ContainerHeap(), &array, size < 2 * capacity ? 2 * capacity : size, (int)sizeof(T));
    array.size = size;
}

}  // namespace havok
