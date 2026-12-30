// name: hkAgent1nMachine_UpdateShapeCollectionFilterVisitor  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.640))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca06b0: dispatch one stream record through the per-opcode handler table.

namespace {
// Struct_140ca06b0_tbl_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ca06b0_tbl_h {
    unsigned char _pad_0[0x1CF0];
    unsigned char agentFunctions[0x8];  // 1CF0  src: GUESS (medium)
};
}

namespace {
// Struct_140ca06b0_visitorInput: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ca06b0_visitorInput {
    unsigned char _pad_0[0x18];
    char* collisionFilter;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140ca06b0_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ca06b0_obj {
    unsigned char _pad_0[0x8];
    unsigned char isCollisionEnabled[0x8];  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ca06b0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ca06b0_tbl_el {
    unsigned char processFunction[0x90];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ca06b0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca06b0_a2 {
    unsigned char _pad_0[0x1];
    unsigned char agentType;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x1];
    unsigned char entrySize;                // 03  src: GUESS (medium)
    unsigned char shapeKeys[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca06b0_a2) == 0x8, "Struct_140ca06b0_a2 layout");
}
typedef long long i64;
typedef char* (*FnProbe)(void*, void*, i64, i64, i64, i64, unsigned int);
typedef i64 (*FnGet)(void*, unsigned int, void*);
typedef void (*FnDisp7)(i64, i64, i64, i64, i64, i64, i64);
typedef void (*FnDisp5)(i64, i64, i64, i64, i64);
extern "C" i64 hkAgentMachine_processTransformedShapes(void* a, void* b, void* c, int d, void* e);  // 140c07230

namespace {
struct Rec {  // stack object at retail rsp+0x40, 0x20 bytes
    i64 v0;
    int v8;
    i64 v10;
    i64* v18;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" i64 sub_140ca06b0(i64** visitorInput /* src: GUESS (medium) */, i64 agentEntry /* src: GUESS (medium) */, i64 agentData /* src: GUESS (medium) */) {
    char transformStorage[0x80];
    char shapeBuffer[0x200];
    char mapStorage[0x2e0];
    char childFlag;
    Rec rec;
    i64 shapeKeyPair = *(i64*)((Struct_140ca06b0_a2*)agentEntry)->shapeKeys;
    unsigned int hi = (unsigned long long)shapeKeyPair >> 32;
    char* obj = ((Struct_140ca06b0_visitorInput*)visitorInput[4])->collisionFilter + 0x18;
    FnProbe probe = *(FnProbe*)&((Struct_140ca06b0_obj*)(*(char**)obj))->isCollisionEnabled[0];
    char* r = probe(obj, &childFlag, (i64)visitorInput[4], (i64)visitorInput[0], (i64)visitorInput[1], (i64)visitorInput[3], hi);
    if (*r) {
        char* tbl = *(char**)visitorInput[4];
        FnDisp7 visitFn = *(FnDisp7*)&((Struct_140ca06b0_tbl_el*)((Struct_140ca06b0_tbl_h*)tbl)->agentFunctions)[((Struct_140ca06b0_a2*)agentEntry)->agentType].processFunction[0];
        if (visitFn) {
            i64 childShape = (*(FnGet*)(*(char**)visitorInput[3] + 0x28))(visitorInput[3], hi, shapeBuffer);
            rec.v18 = visitorInput[1];
            rec.v10 = rec.v18[2];
            rec.v8 = hi;
            i64 parentBody = (i64)visitorInput[0];
            rec.v0 = childShape;
            i64 childBody = (i64)&rec;
            if (*(unsigned char*)agentEntry & 8) {
                childFlag = 0;
                childBody = hkAgentMachine_processTransformedShapes(&rec, transformStorage, mapStorage, 4, &childFlag);
            }
            if (((*(unsigned char*)agentEntry & 7) - 3) & 0xFD)
                visitFn(agentEntry, agentData, parentBody, childBody, (i64)visitorInput[4], (i64)visitorInput[5], (i64)visitorInput[6]);
            else
                visitFn(agentEntry, agentData, childBody, parentBody, (i64)visitorInput[4], (i64)visitorInput[5], (i64)visitorInput[6]);
        }
        return agentEntry + ((Struct_140ca06b0_a2*)agentEntry)->entrySize;
    } else {
        char* tbl = *(char**)visitorInput[4];
        (*(FnDisp5*)(tbl + 0x90 * ((Struct_140ca06b0_a2*)agentEntry)->agentType + 0x1CC8))(agentEntry, agentData, (i64)visitorInput[5], (i64)visitorInput[6], (i64)tbl);
        return agentEntry;
    }
}
