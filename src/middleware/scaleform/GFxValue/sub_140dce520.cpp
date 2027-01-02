// name: GASSharedObject::ComputeSizeInBytes::DataSizeEstimator::Visit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.748; a local class of GASSharedObject::ComputeSizeInBytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dce520: tag-byte dispatch over a node; advances self+0x10 offset, handles tags 3-6.
#include <windows.h>
#include "types/GASEnvironment.h"
#include "types/GASStringNode.h"
#include "types/GASObject.h"

namespace {
// Struct_140dce520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce520_self {
    unsigned char _pad_0[0x8];
    GASEnvironment* env;  // 08  src: GUESS (medium)
    long long totalSize;                     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce520_self) == 0x18, "Struct_140dce520_self layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" long long sub_140dce520(Struct_140dce520_self* self, char** namePtr /* src: GUESS (medium) */, unsigned char* object /* src: GUESS (low) */) {
    unsigned long long sum = *(unsigned*)&((GASStringNode*)(*(char**)namePtr))->Size;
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
            GASStringNode* textNode = (GASStringNode*)textValue;
            result = textNode->Size;
            self->totalSize += result;
            if (--(*(unsigned int*)&textNode->RefCount) == 0) {
                GASStringNode_ReleaseNode((Obj*)textNode);
            }
            return result;
        } else if (t == 6) {
            GASObject* objectValue = (GASObject*)GASValue_ToObject((char*)object, (long long*)self->env);
            char* o = (char*)&objectValue->objectInterfaceVtable;
            return (*(long long (**)(void*, char*, void*, int, long long))(*(char**)o + 0x40))(
                o, (char*)&self->env->StringContext_pContext, self, 0, 0);
        }
    }
    return result;
}
