// name: GASSharedObject::ComputeSizeInBytes::DataSizeEstimator::Visit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.748; a local class of GASSharedObject::ComputeSizeInBytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dce520: tag-byte dispatch over a node; advances self+0x10 offset, handles tags 3-6.
#include <windows.h>

namespace {
// Struct_140dce520_namePtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dce520_namePtr {
    unsigned char _pad_0[0x18];
    unsigned int length;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140dce520_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dce520_v6 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce520_v6) == 0x28, "Struct_140dce520_v6 layout");
}

namespace {
// Struct_140dce520_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dce520_self::unk08; class not known)
struct Struct_140dce520_self_unk08 {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dce520_self_unk08) == 0xF8, "Struct_140dce520_self_unk08 layout");
}

namespace {
// Struct_140dce520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce520_self {
    unsigned char _pad_0[0x8];
    Struct_140dce520_self_unk08* env;  // 08  src: GUESS (medium)
    long long totalSize;                     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce520_self) == 0x18, "Struct_140dce520_self layout");
}

namespace {
// Struct_140dce520_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce520_v7 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dce520_v7) == 0x20, "Struct_140dce520_v7 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" long long sub_140dce520(Struct_140dce520_self* self, char** namePtr /* src: GUESS (medium) */, unsigned char* object /* src: GUESS (low) */) {
    unsigned long long sum = *(unsigned*)&((Struct_140dce520_namePtr*)(*(char**)namePtr))->length;
    sum += self->totalSize;
    self->totalSize = sum;
    unsigned char t = *object;
    long long result = t;
    if (t >= 3) {
        if (t <= 4) {
            self->totalSize = sum + 4;
            return sum + 4;
        } else if (t == 5) {
            long long textValue;
            GASValue_ToStringImpl((char*)object, &textValue, (long long)self->env, -1, 0);
            Struct_140dce520_v7* textNode = (Struct_140dce520_v7*)textValue;
            result = textNode->length;
            self->totalSize += result;
            if (--textNode->refCount == 0) {
                GASStringNode_ReleaseNode((Obj*)textNode);
            }
            return result;
        } else if (t == 6) {
            Struct_140dce520_v6* objectValue = (Struct_140dce520_v6*)GASValue_ToObject((char*)object, (long long*)self->env);
            char* o = (char*)&objectValue->objectInterface;
            return (*(long long (**)(void*, char*, void*, int, long long))(*(char**)o + 0x40))(
                o, (char*)&self->env->unkF0, self, 0, 0);
        }
    }
    return result;
}
