// name: hkbSequence::hkbSequence  // src: LE_MAP (matching code,  the vtables it references, hkbModifier and hkbSequence; FO4_PDB agrees: ??0hkbSequence@@IEAA@AEBV0@@Z, the copy constructor)
// sub_140b198f0: the copy a behavior graph clone makes of a sequence modifier: the node and modifier parts, the four
// lists of sequenced data (shared, each entry gains a reference), the event ids, the string data and both id maps
// (shared too); what the sequence keeps while it runs starts empty.
#include "havok_object.h"
#include "types/hkbSequence.h"

extern "C" char vtbl_1419de6c8[];  // hkbModifier
extern "C" char vtbl_1419e2418[];  // hkbSequence
extern "C" void* hkbNode_ctor(void* self, const void* other);  // 140adbd30: hkbNode::hkbNode(const hkbNode&)  src: GUESS (high)

namespace {
template <class T>
__forceinline void EmptyArray(clib::hkArrayOf<T>& array) {
    array.items = nullptr;
    array.size = 0;
    array.capacityAndFlags = havok::kArrayDontFree;
}

template <class T>
__forceinline void ShareReference(T*& member, T* other) {
    if (other)
        hkReferencedObject_AddReference(other);
    member = other;
}

// Every entry is pushed and then given one more reference.
template <class T>
__forceinline void CopyShared(clib::hkArrayOf<T*>& array, const clib::hkArrayOf<T*>& other) {
    for (long long i = 0; i < other.size; ++i) {
        T* entry = other.items[i];
        havok::PushBack(array, entry);
        hkReferencedObject_AddReference(entry);
    }
}
}

extern "C" hkbSequence* sub_140b198f0(hkbSequence* self /* src: GUESS (high) */, const hkbSequence* other /* src: GUESS (high) */) {
    hkbNode_ctor(self, other);
    havok::SetVtbl(self, vtbl_1419de6c8);
    self->enable = other->enable;
    havok::SetVtbl(self, vtbl_1419e2418);
    EmptyArray(self->eventSequencedData);
    EmptyArray(self->realVariableSequencedData);
    EmptyArray(self->boolVariableSequencedData);
    EmptyArray(self->intVariableSequencedData);
    self->enableEventId = other->enableEventId;
    self->disableEventId = other->disableEventId;
    ShareReference(self->stringData, other->stringData);
    ShareReference(self->variableIdMap, other->variableIdMap);
    ShareReference(self->eventIdMap, other->eventIdMap);
    EmptyArray(self->nextSampleEvents);
    EmptyArray(self->nextSampleReals);
    EmptyArray(self->nextSampleBools);
    EmptyArray(self->nextSampleInts);
    self->time = 0.0f;
    self->isEnabled = false;
    CopyShared(self->eventSequencedData, other->eventSequencedData);
    CopyShared(self->realVariableSequencedData, other->realVariableSequencedData);
    CopyShared(self->boolVariableSequencedData, other->boolVariableSequencedData);
    CopyShared(self->intVariableSequencedData, other->intVariableSequencedData);
    return self;
}
