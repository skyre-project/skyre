// name: GFxASCharacter::IsStandardMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.849, 3 matched callees agree; declared bool GFxASCharacter::IsStandardMember(GASString const &,GASString *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d36040: flag-gated lookup with refcounted out-pointer swap (returns char).
#include "types/GASStringNode.h"
#include "types/GFxASCharacter.h"
#include "types/GASString.h"

namespace {
// Struct_rel_ref_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rel_ref_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d36040_memberName: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d36040_memberName {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140d36040_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36040_v8 {
    unsigned char _pad_0[0x10];
    int refCount;                          // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d36040_v8) == 0x18, "Struct_140d36040_v8 layout");
}
struct Obj;
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" int GASString_GetCharAt(void* p, int x);  // 140d0a410
extern "C" void GASString_ToLower(void* p, void** out);  // 140d0ac40

namespace {
__forceinline void rel_ref(void* p) {
    if (--((Struct_rel_ref_a0*)p)->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)p);
}
}

extern "C" char sub_140d36040(GFxASCharacter* memberName, GASString* pcaseInsensitiveName) {
    Struct_140d36040_v8* lowercaseNode;
    Struct_140d36040_v8* curLowercaseNode;
    if ((*(unsigned*)&((Struct_140d36040_memberName*)(*(long long*)memberName))->hashFlags & 0x20000000u) != 0)
        return 1;
    if (GASString_GetLength((long long*)memberName) && GASString_GetCharAt(memberName, 0) == 0x5f) {
        GASString_ToLower(memberName, (void**)&lowercaseNode);
        curLowercaseNode = lowercaseNode;
        if ((lowercaseNode->hashFlags & 0x10000000u) != 0) {
            if (pcaseInsensitiveName) {
                ++lowercaseNode->refCount;
                GASStringNode* node = pcaseInsensitiveName->pNode;
                if (--node->RefCount == 0)
                    GASStringNode_ReleaseNode((Obj*)node);
                *(long long*)&pcaseInsensitiveName->pNode = (long long)curLowercaseNode;
                curLowercaseNode = lowercaseNode;
            }
            rel_ref(curLowercaseNode);
            return 1;
        }
        rel_ref(lowercaseNode);
    }
    return 0;
}
