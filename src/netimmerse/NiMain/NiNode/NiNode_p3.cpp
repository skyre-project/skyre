// NiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiNode.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiNode.cpp.
#include "types/NiObject.h"
#include "types/NiCloningProcess.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ee2030_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee2030_p {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140ee2030_p) == 0x10, "Struct_140ee2030_p layout");
}

namespace {
// Struct_140ee14a0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee14a0_c {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_140ee14a0_c) == 0x8, "Struct_140ee14a0_c layout");
}

// Opaque_140ee2d60_rhsRtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee2d60_rhsRtti;

extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned int n);  // 1402d6180
#define EH(x) try { x; } catch (...) { throw; }
extern "C" void NiAVObject_dtor_e0890(void*);
extern "C" void CRT_EHVectorDestructorIterator(void* arr, unsigned long long elemSize, unsigned long long count, void* dtor);
extern "C" void operator_delete_array_sized(void* p, unsigned long long size);
extern "C" long long NiSmartPointerRelease(void* smartPtr);
extern "C" char vtbl_141a46540[];
extern "C" char vtbl_141a46520[];
namespace {
struct Base {
  void* vt;
  char pad[0x108];
  __forceinline ~Base() { NiAVObject_dtor_e0890(this); }
};
struct Node : Base {
  char arr[0x20];  // +0x110
  __forceinline ~Node() {
    NiNode* self = (NiNode*)this;
    *(void**)self = vtbl_141a46540;
    unsigned childIdx = 0;  // src: GUESS (medium)
    unsigned childCount = self->children.freeIdx;  // src: GUESS (medium)
    if ((unsigned short)childCount) {
      do {
        NiAVObject* child = (NiAVObject*)((char**)self->children.data)[childIdx];  // src: GUESS (medium)
        if (child) {
          // detach: clear parent link and slot index
          child->parent = nullptr;
          child->parentIndex = -1;
        }
        childIdx++;
        childCount = self->children.freeIdx;
      } while (childIdx < childCount);
    }
    unsigned short refIdx = 0;  // src: GUESS (medium)
    if ((unsigned short)childCount) {
      do {
        char** slot = (char**)self->children.data + refIdx;  // src: GUESS (medium)
        char* ref = *slot;  // src: GUESS (medium)
        if (ref) {
          // release the ref; last reference runs the object's deleting dtor (slot 1)
          *slot = 0;
          if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) == 1) ((NiRefObject*)ref)->DeleteThis();
        }
        ++refIdx;
      } while (refIdx < self->children.freeIdx);
    }
    *(unsigned*)&self->children.freeIdx = 0;
    self->children.__vftable = vtbl_141a46520;
    char* childArray = (char*)self->children.data;  // src: GUESS (medium)
    if (childArray) {
      unsigned long long* arrayHeader = (unsigned long long*)(childArray - 8);  // src: GUESS (medium)
      CRT_EHVectorDestructorIterator(childArray, 8, *arrayHeader, (void*)NiSmartPointerRelease);
      operator_delete_array_sized(arrayHeader, 8 * *arrayHeader + 8);
    }
  }
};
}

// sub_140ee14a0  name: NiNode::CopyMembers  // src: LE_MAP (?CopyMembers@NiNode@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee14a0 -- scene-graph group node: clone helper. Copy base state into clone `dst` (sub_140ee04d0), size dst's child
// array (+0x110) to our child count (word +0x122), then clone each child (vfunc 0xB8) into dst (vfunc 0x1E0) and stamp its index (+0x38).
void NiNode::CopyMembers(NiNode* dst /* src: GUESS (medium) clone target */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(140ee14a0);
    this->NiAVObject::CopyMembers(dst, ctx);
    NiTArray_NiPointer_NiTNewInterface_SetSize(&dst->children, this->children.freeIdx);
    unsigned i = 0;  // src: GUESS (medium) child index loop counter
    if (this->children.freeIdx) {
        do {
            Struct_140ee14a0_c* c = (Struct_140ee14a0_c*)((void**)this->children.data)[(size_t)i];  // src: GUESS (medium) child pointer at index i
            if (c) {
                NiAVObject* cl = (NiAVObject*)((NiObject*)c)->CreateClone((void*)ctx);  // src: GUESS (medium) cloned child
                // vfunc 0x1E0 == NiNode_vtbl slot 0x3C (SetAt2)
                (*(const NiNode_vtbl**)(dst))->SetAt2(dst, i, cl);
                cl->parentIndex = i;
            }
            ++i;
        } while (i < this->children.freeIdx);
    }
}

// sub_140ee2030  name: NiNode::DetachAllChildren  // src: FO4_PDB (NiNode::DetachAllChildren, obj order: same position between paired neighbours, sim 0.68)
void NiNode::DetachAllChildren() {
    SKD_FN(140ee2030);
  unsigned long long i = 0;
  unsigned k;
  unsigned short n = 0;
  unsigned short j = 0;
  if (this->children.freeIdx != 0) {
    do {
      NiAVObject* e = (NiAVObject*)((char**)this->children.data)[i];
      if (e != 0) {
        e->parent = 0;
        e->parentIndex = 0xFFFFFFFFu;
      }
      k = (unsigned)i + 1;
      i = k;
      n = this->children.freeIdx;
    } while (k < n);
  }
  if (n != 0) {
    do {
      s64* slot = (s64*)(&((char**)this->children.data)[(unsigned long long)j]);
      Struct_140ee2030_p* p = (Struct_140ee2030_p*)(*slot);
      if (p != 0) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
          EH(((NiRefObject*)p)->DeleteThis());
      }
      j++;
    } while (j < this->children.freeIdx);
  }
  *(unsigned int*)&this->children.freeIdx = 0;
}

// sub_140ee2d60  name: NiNode::SameTopology  // src: FO4_PDB (?SameTopology@NiNode@@SA_NPEAVNiAVObject@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.5)
char NiNode::SameTopology(NiNode* rhs /* src: GUESS (medium) */) {
    SKD_FN(140ee2d60);
    if (this != rhs) {
        // Both objects must report the same RTTI before their node contents are compared.
        Opaque_140ee2d60_rhsRtti* rhsRtti = (Opaque_140ee2d60_rhsRtti*)rhs->GetRTTI();  // src: GUESS (medium)
        if (this->GetRTTI() != rhsRtti)
            return 0;
        NiNode* lhsNode = this->AsNode();  // src: GUESS (medium)
        if (lhsNode) {
            // +0x122 is the child count, +0x118 the child pointer array (8-byte entries).
            unsigned childCount = lhsNode->children.freeIdx;  // src: GUESS (medium)
            if (childCount == rhs->children.freeIdx) {
                unsigned idx = 0;  // src: GUESS (medium)
                if (lhsNode->children.freeIdx) {
                    for (size_t offset = 0;; offset += 8) {  // src: GUESS (low)
                        NiNode* rhsChild = (NiNode*)(*(char**)(offset + (char*)rhs->children.data));  // src: GUESS (medium)
                        if (*(char**)(offset + (char*)lhsNode->children.data)) {
                            if (!rhsChild || !((NiNode*)*(char**)(offset + (char*)lhsNode->children.data))->SameTopology(rhsChild))
                                return 0;
                        } else if (rhsChild) {
                            return 0;
                        }
                        if (++idx >= childCount)
                            return 1;
                    }
                }
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

// sub_140ee19d0  name: NiNode::~NiNode  // src: GUESS (confidence: high) (destructor body, vtable 141a46540)
// sub_140ee19d0 -- NiNode destructor body (vtable 141a46540). Detaches every child (clears parent link +0x30 and
// slot index +0x38), releases each child ref (array at +0x118, ushort count at +0x122), zeroes the count/size dword at
// +0x122, re-stamps the child array as a plain NiTArray (vtable 141a46520) and frees its heap block (vector-dtor over
// 8-byte elements, then free), finally runs the NiAVObject base destructor sub_140ee0890.
void NiNode::Destruct_140ee19d0() {
    SKD_FN(140ee19d0);
    Node* self = (Node*)this; self->Node::~Node(); }
