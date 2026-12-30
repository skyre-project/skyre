// hkpBvAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBvAgent.h
#include "types/hkpBvAgent.h"

namespace {
// Struct_140c7b510_disp_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7b510_disp_h {
    unsigned char _pad_0[0xAB0];
    unsigned char agentFunctions[0x8];  // AB0  src: GUESS (medium)
};
}

namespace {
// Struct_140c7b510_bodyA_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7b510_bodyA_b {
    unsigned char _pad_0[0x20];
    char* childShape;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140c7b510_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7b510_bodyB {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140c7b510_disp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c7b510_disp_el {
    unsigned char createFunction[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c7b510_bodyA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7b510_bodyA {
    unsigned char _pad_0[0x10];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7b510_bodyA) == 0x18, "Struct_140c7b510_bodyA layout");
}

namespace {
// Struct_140c7b510_input: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7b510_input {
    unsigned char _pad_0[0x28];
    int isPredictive;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7b510_input) == 0x2C, "Struct_140c7b510_input layout");
}

namespace {
// Struct_140c7b510_childShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7b510_childShape {
    unsigned char _pad_0[0x18];
    int typeA;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7b510_childShape) == 0x1C, "Struct_140c7b510_childShape layout");
}
extern "C" char vtbl_141a19b38[];
// hkpBvAgent
namespace {
struct CdBody {  // hkpCdBody
    void* shape;
    unsigned shapeKey;
    unsigned pad;
    void* motion;
    void* parent;
};
static_assert(sizeof(CdBody) == 0x20, "hkpCdBody");
typedef void* (*CreateAgentFn)(CdBody* a, void* b, void* input, void* mgr);
}

// sub_140c7b510  name: hkpBvAgent::hkpBvAgent  // src: EXE (RTTI hkpBvAgent; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c7b510 -- hkpBvAgent constructor (bodyA, bodyB, input, contactMgr): set the vtable and memSizeAndFlags,
// keep the contact manager at +0x10, then create the child agent for (bounding-volume child shape of A, B):
// a stack hkpCdBody {shape = A's shape child (+0x20), shapeKey = -1, motion = A.motion, parent = &A} and the
// dispatcher's agent2 table -- the predictive table (+0x6b0) when input +0x28 asks for predictive agents, else the
// plain one (+0x2b0), 32 columns per row -- index the create function (dispatcher + 0xab0 + type * 0x28).
// The child agent goes to +0x18, +0x20 is cleared.
char* hkpBvAgent::ctor(char* bodyA, char* bodyB, char* input, void* mgr) {
    SKD_FN(140c7b510);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = vtbl_141a19b38;
    *(void**)&this->contactMgr = mgr;
    char* disp = *(char**)input;
    CdBody child;
    child.motion = ((Struct_140c7b510_bodyA*)bodyA)->motion;
    child.parent = bodyA;
    Struct_140c7b510_childShape* childShape = (Struct_140c7b510_childShape*)((Struct_140c7b510_bodyA_b*)(*(char**)bodyA))->childShape;
    child.shape = childShape;
    child.shapeKey = 0xffffffff;
    long long typeA = childShape->typeA;
    long long typeB = ((Struct_140c7b510_bodyB*)(*(char**)bodyB))->shapeType;
    unsigned char* table = (unsigned char*)disp + (((Struct_140c7b510_input*)input)->isPredictive != 0 ? 0x6b0 : 0x2b0);
    unsigned idx = table[(typeA << 5) + typeB];
    CreateAgentFn fn = *(CreateAgentFn*)&((Struct_140c7b510_disp_el*)((Struct_140c7b510_disp_h*)disp)->agentFunctions)[(unsigned long long)idx].createFunction[0];
    *(void**)&this->boundingVolumeAgent = fn(&child, bodyB, input, mgr);
    this->childAgent = 0;
    return (char*)this;
}
