// name: GASTextSnapshotProto::GetTextRunInfo  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 4 matched callees agree; declared static void GASTextSnapshotProto::GetTextRunInfo(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcf4b0: conditional TextSnapshot setup with a temp object (size 455).
#include "types/GMemoryHeap.h"
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2c670.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dcf4b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf4b0_v4 {
    unsigned char _pad_0[0x68];
    unsigned char snapshotData[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf4b0_v4) == 0x70, "Struct_140dcf4b0_v4 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void sub_140e0a7e0(char* a, void* b, unsigned long long c, unsigned long long d);
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* a, char* b);  // 140d6aaf0
extern "C" char DAT_141a37d20[];
extern "C" char DAT_141a38140[];

namespace {
struct Frame {
    void* vt;
    unsigned char v14[0x18];
    unsigned long long z0;
    unsigned long long z1;
    unsigned char gap[0x28];
    void* v16;
    void* v17;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcf4b0(GASFnCall* fnCall) {
    if (GASFnCall_CheckThisPtr(fnCall, 0x2b)) {
        char* thisPtr = (char*)fnCall->ThisPtr;
        GVClass_141a2c670* arrayObject = 0;
        Struct_140dcf4b0_v4* textSnapshot = (Struct_140dcf4b0_v4*)(thisPtr ? thisPtr - 0x20 : 0);
        if (textSnapshot && fnCall->NArgs >= 2) {
            char* beginArgument = GASFnCall_Arg((char*)fnCall, 0);
            unsigned long long beginIndex = (unsigned int)((unsigned long long (*)(char*, char*))GASValue_ToUInt32)(beginArgument, (char*)fnCall->Env);
            char* endArgument = GASFnCall_Arg((char*)fnCall, 1);
            unsigned long long endIndex = (unsigned int)((unsigned long long (*)(char*, char*))GASValue_ToUInt32)(endArgument, (char*)fnCall->Env);
            GMemoryHeap* contextHeap = (GMemoryHeap*)(*(char**)&fnCall->Env->StringContext_pContext->pHeap);
            char* arrayAlloc = (char*)contextHeap->vtbl->Alloc_A(contextHeap, 0x98, 0);
            if (arrayAlloc)
                arrayObject = GASArrayObject_ctor_6aaf0(arrayAlloc, (char*)fnCall->Env);
            GASEnvironment* environment = fnCall->Env;
            Frame f;
            GFxMatrix2D_SetIdentity(f.v14);
            f.vt = GFxStaticTextSnapshotData_GlyphVisitor_vftable;
            f.z0 = 0;
            f.z1 = 0;
            f.v16 = environment;
            f.vt = DAT_141a38140;
            f.v17 = arrayObject;
            sub_140e0a7e0((char*)&textSnapshot->snapshotData, &f, beginIndex, endIndex);
            GASValue_SetAsObject((char*)fnCall->Result, (char*)arrayObject);
            f.vt = GFxStaticTextSnapshotData_GlyphVisitor_vftable;
            if (arrayObject) {
                unsigned int unk10 = arrayObject->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    arrayObject->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
                }
            }
        }
    } else {
        GASFnCall_ThisPtrError((char*)fnCall, "TextSnapshot", 0, 0);
    }
}
