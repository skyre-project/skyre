// name: GFxASCharacter::DeleteMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656, 4 matched callees agree; declared bool GFxASCharacter::DeleteMember(GASStringContext *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringContext.h"
#include "types/GASString.h"
#include "types/GFxASCharacter.h"
#include "types/GASStringNode.h"
#include <intrin.h>

namespace {
// Struct_140d32000_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32000_v16 {
    unsigned char _pad_0[0x10];
    int refCount;                          // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32000_v16) == 0x18, "Struct_140d32000_v16 layout");
}

namespace {
// Struct_140d32000_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d32000_rbx {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32000_rbx) == 0x28, "Struct_140d32000_rbx layout");
}
// sub_140d32000: flag-gated vtable dispatch on *a3 with refcount release; returns char.
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" int GASString_GetCharAt(char*** self, int index);  // 140d0a410
extern "C" void GASString_ToLower(long long* p, long long* out);  // 140d0ac40
extern "C" int GFxASCharacter_GetStandardMemberConstant(long long* self, long long* newname);  // 140d35390

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d32000(GFxASCharacter* self, GASStringContext* stringContext, GASString* name) {
    Struct_140d32000_v16* lowercaseNode;
    long long lowerRaw;
    int* rc;
    int standardMemberConstant;
    unsigned curStandardMemberConstant;
    int memberMask;
    Struct_140d32000_rbx* rbx;
    bool deleted;
    unsigned ecx;
    char* vt;
    if (!((unsigned char)(*(unsigned*)&name->pNode->HashFlags >> 29) & 1)) {
        if (!(unsigned)GASString_GetLength((long long*)name) || GASString_GetCharAt((char***)name, 0) != 0x5f)
            goto label14;
        GASString_ToLower((long long*)name, (long long*)&lowercaseNode);
        lowerRaw = (long long)lowercaseNode;
        if (!((unsigned char)(lowercaseNode->hashFlags >> 28) & 1)) {
            rc = &lowercaseNode->refCount;
            if (--(*rc) == 0)
                GASStringNode_ReleaseNode((Obj*)lowerRaw);
            goto label14;
        }
        rc = &lowercaseNode->refCount;
        if (--(*rc) == 0)
            GASStringNode_ReleaseNode((Obj*)lowerRaw);
    }
    standardMemberConstant = GFxASCharacter_GetStandardMemberConstant((long long*)((char*)self - 0x98), (long long*)name);
    curStandardMemberConstant = standardMemberConstant;
    if (standardMemberConstant != -1 && standardMemberConstant <= 0x1f) {
        vt = *(char**)((char*)self - 0x98);
        memberMask = (*(int (**)(char*))(vt + 0x230))((char*)self - 0x98);
        if (_bittest((const long*)&memberMask, curStandardMemberConstant)) {
            if (curStandardMemberConstant != 0x1f)
                return 0;
            *(unsigned*)&self->unk50 &= 0xFFFFF9FFu;
            return 1;
        }
    }
label14:
    vt = *(char**)((char*)self - 0x98);
    rbx = (Struct_140d32000_rbx*)(*(char* (**)(char*))(vt + 0x208))((char*)self - 0x98);
    deleted = false;
    if (rbx) {
        ecx = rbx->refCount;
        ecx = (ecx + 1) & 0x8fffffffu;
        rbx->refCount = ecx;
        vt = (char*)rbx->objectInterface;
        if ((*(char (**)(char*, long long, long long*))(vt + 0x30))((char*)&rbx->objectInterface, (long long)stringContext, (long long*)name))
            deleted = true;
    }
    if (rbx) {
        ecx = rbx->refCount;
        if (ecx & 0x3ffffffu) {
            rbx->refCount = ecx - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)rbx);
        }
    }
    return deleted ? 1 : 0;
}
