// name: hkxNode::~hkxNode  // src: EXE (RTTI: slot 0 of hkxNode's vtable, the deleting destructor)
// Destroys the node and, if the flags say so, frees its memory.
#include "types/hkxNode.h"
#include "havok_object.h"

extern "C" void hkxNode_dtor_a2aa0(hkxNode* self);  // 140ca2aa0: hkxNode::~hkxNode

extern "C" hkxNode* sub_140c48c60(hkxNode* self, unsigned flags) throw(...) {
    hkxNode_dtor_a2aa0(self);
    return havok::FreeDestroyed(self, flags);
}
