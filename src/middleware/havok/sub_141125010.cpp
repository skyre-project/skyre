// name: hkCpuWorldGetClosestPointsCollector::testCollidable  // src: LE_MAP (?testCollidable@hkCpuWorldGetClosestPointsCollector@@IAEMPBVhkpCollidable@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141125010: conditional dispatch via a1 vtables, returns float at (a1->[0x20])+8

namespace {
// Struct_141125010_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125010_v2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125010_v2) == 0x1C, "Struct_141125010_v2 layout");
}

namespace {
// Struct_141125010_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125010_v6 {
    unsigned char _pad_0[0x8];
    float earlyOutFraction;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125010_v6) == 0xC, "Struct_141125010_v6 layout");
}

namespace {
// Struct_141125010_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141125010_a1::unk18; class not known)
struct Struct_141125010_a1_unk18 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141125010_a1_unk18) == 0x18, "Struct_141125010_a1_unk18 layout");
}

namespace {
// Struct_141125010_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125010_a1 {
    unsigned char _pad_0[0x18];
    Struct_141125010_a1_unk18* collisionFilter;   // 18  src: GUESS (medium)
    void* collector;                        // 20  src: GUESS (medium)
    void* queryCollidable;                        // 28  src: GUESS (medium)
    int queryShapeType;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    void* dispatcher;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125010_a1) == 0x48, "Struct_141125010_a1 layout");
}
extern "C" float sub_141125010(Struct_141125010_a1* self, long long* collidable);

extern "C" void* sub_141125010_dummy_unused(void);

extern "C" float sub_141125010(Struct_141125010_a1* self, long long* collidable) {
    Struct_141125010_v2* shape = (Struct_141125010_v2*)*collidable;
    char* unk28;
    char buf;
    if (!shape || (unk28 = (char*)self->queryCollidable, (long long*)unk28 == collidable)) {
    } else {
        char* obj = (char*)&self->collisionFilter->unk10;
        char* r = (*(char* (**)(void*, char*, void*, void*))(*(char**)obj + 8))(obj, &buf, unk28, collidable);
        if (*r) {
            char* vt = (char*)self->dispatcher;
            unsigned char idx = *(unsigned char*)(vt + 0x2b0 + (long long)self->queryShapeType * 0x20 + (long long)shape->shapeType);
            (*(void (**)(void*, long long*, void*, void*))(vt + (long long)idx * 0x28 + 0xac0))(
                self->queryCollidable, collidable, &self->dispatcher, self->collector);
        }
    }
    Struct_141125010_v6* unk20 = (Struct_141125010_v6*)self->collector;
    return unk20->earlyOutFraction;
}
