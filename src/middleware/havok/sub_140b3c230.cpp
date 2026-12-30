// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpGroupFilter; the class has there hkpGroupFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3c230: vtable index lookup + flag-walk over node chain, then dispatch to sub_140b3c490.

namespace {
// Struct_140b3c230_input_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b3c230_input_h {
    unsigned char _pad_0[0x220];
    unsigned char shapeTypeFlags[0x8];  // 220  src: GUESS (low)
};
}

namespace {
// Struct_140b3c230_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c230_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c230_i) == 0x20, "Struct_140b3c230_i layout");
}

namespace {
// Struct_140b3c230_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c230_q {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c230_q) == 0x20, "Struct_140b3c230_q layout");
}

namespace {
// Struct_140b3c230_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c230_a5 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c230_a5) == 0x20, "Struct_140b3c230_a5 layout");
}

namespace {
// Struct_140b3c230_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c230_last {
    unsigned char _pad_0[0x2C];
    unsigned int infoVal;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3c230_last) == 0x30, "Struct_140b3c230_last layout");
}

namespace {
// Struct_140b3c230_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3c230_v12 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3c230_v12) == 0x30, "Struct_140b3c230_v12 layout");
}

namespace {
// Struct_140b3c230_a4_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b3c230_a4::unk00; class not known)
struct Struct_140b3c230_a4_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3c230_a4_unk00) == 0x28, "Struct_140b3c230_a4_unk00 layout");
}

namespace {
// Struct_140b3c230_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3c230_a4 {
    Struct_140b3c230_a4_unk00* shape;   // 00  src: GUESS (medium)
    unsigned int shapeKey;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* parent;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC];
    unsigned int infoVal;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3c230_a4) == 0x30, "Struct_140b3c230_a4 layout");
}
extern "C" void hkpGroupFilter_isCollisionEnabled_3c490(void*, char*, unsigned int, unsigned int);  // 140b3c490

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char* sub_140b3c230(char* self, char* out /* src: GUESS (medium) */, char** input, Struct_140b3c230_a4* object /* src: GUESS (low) */, Struct_140b3c230_a5* chain /* src: GUESS (low) */, void* container, unsigned int key) {
    unsigned int unk2C, infoVal;
    Struct_140b3c230_a4* unk18;
    char** containerPtr;

    unk2C = (*(unsigned int (**)(void*, unsigned int))(*(char**)container + 0x20))(container, key);
    if (unk2C == 0xFFFFFFFFu) {
        Struct_140b3c230_v12* copy = (Struct_140b3c230_v12*)chain;
        for (Struct_140b3c230_i* i = (Struct_140b3c230_i*)chain->parent; i; i = (Struct_140b3c230_i*)i->parent)
            copy = (Struct_140b3c230_v12*)i;
        unk2C = copy->collisionFilterInfo;
    }

    containerPtr = (char**)&object->parent;
    unk18 = (Struct_140b3c230_a4*)object->parent;
    if (!unk18)
        goto L11;

    for (;;) {
        int idx = unk18->shape->unk18;
        unsigned int bodyFlags = ((unsigned int*)((Struct_140b3c230_input_h*)(*input))->shapeTypeFlags)[(long long)idx];
        if (bodyFlags & 0x80u) {
            char* sub = (char*)&unk18->shape->unk20;
            infoVal = (*(unsigned int (**)(void*, unsigned int))(*(char**)sub + 0x20))(sub, object->shapeKey);
            goto L18;
        }
        if (bodyFlags & 0x100u) {
            char* obj = (char*)unk18->shape;
            char* wrapper = (*(char* (**)(void*))(*(char**)obj + 0x20))(obj);
            infoVal = (*(unsigned int (**)(void*, unsigned int))(*(char**)wrapper + 0x20))(wrapper, object->shapeKey);
            goto L18;
        }
        if (bodyFlags & 0x400000u) {
            Struct_140b3c230_q* q = (Struct_140b3c230_q*)*containerPtr;
            Struct_140b3c230_last* last;
            do {
                last = (Struct_140b3c230_last*)q;
                q = (Struct_140b3c230_q*)q->parent;
            } while (q);
            infoVal = last->infoVal;
            goto L18;
        }
        if (bodyFlags & 0x800000u) {
            *out = 1;
            return out;
        }
        object = unk18;
        unk18 = (Struct_140b3c230_a4*)unk18->parent;
        if (!unk18)
            break;
    }

L11:
    infoVal = object->infoVal;

L18:
    hkpGroupFilter_isCollisionEnabled_3c490(self - 0x18, out, infoVal, unk2C);
    return out;
}
