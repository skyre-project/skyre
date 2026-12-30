// name: GASAsFunctionObject::Invoke  // src: SCALEFORM_SDK (slot of a matched vtable 0.657, 4 matched callees agree; declared void GASAsFunctionObject::Invoke(GASFnCall const &,GASLocalFrame *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d16ee0: resolve a target object, invoke its vfunc 0x48 with a local out-block, run the
// sub_140d17b10 / sub_140d1f460 / sub_140d16900 sequence on it, then release the out-block temporaries.
#include "types/GASObjectInterface.h"
#include "types/GASLocalFrame.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"
#include "types/GASAsFunctionObject.h"

namespace {
// Struct_140d16ee0_unkE8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d16ee0_unkE8 {
    unsigned char _pad_0[0x96];
    unsigned char characterFlags;  // 96  src: GUESS (medium)
};
}

namespace {
// Struct_140d16ee0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d16ee0_v17 {
    unsigned char _pad_0[0xE8];
    char* targetCharacter;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x94];
    unsigned short callDepth;  // 184  src: GUESS (medium)
    unsigned char _pad_186[0x2];
};
static_assert(sizeof(Struct_140d16ee0_v17) == 0x188, "Struct_140d16ee0_v17 layout");
}

namespace {
// Struct_140d16ee0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16ee0_v11 {
    unsigned char _pad_0[0x184];
    unsigned short callDepth;  // 184  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16ee0_v11) == 0x186, "Struct_140d16ee0_v11 layout");
}

namespace {
// Struct_140d16ee0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16ee0_v13 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16ee0_v13) == 0x14, "Struct_140d16ee0_v13 layout");
}

namespace {
// Struct_140d16ee0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16ee0_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16ee0_v14) == 0x14, "Struct_140d16ee0_v14 layout");
}

namespace {
// Struct_140d16ee0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16ee0_v9 {
    unsigned char _pad_0[0x96];
    unsigned char characterFlags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d16ee0_v9) == 0x97, "Struct_140d16ee0_v9 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" GFxASCharacter* GASObjectInterface_ToASCharacter_14730(void* self);  // 140d14730
extern "C" void InvokeContext_Cleanup(void* p);  // 140d16900
extern "C" void InvokeContext_Setup(void* p);  // 140d17b10
extern "C" void GASActionBuffer_Execute_1f460(void* a, void* b, unsigned int c, unsigned int d, void* e, void* f, unsigned int g);  // 140d1f460

namespace {
// v16..v23 are one contiguous stack object: the context handed to sub_140d17b10/16900 (first five qwords)
// followed by the five-qword out-block filled by the vcall, then a dword at +0x50 that sub_140d17b10 writes and
// sub_140d16900 reads (retail frame keeps 0x10 bytes after the out-block; a 0x50-byte struct put it on the saved r15).
struct Frame {
    unsigned long long a1;
    long long v17;
    void* a2;
    void* a3;
    void* a4;
    long long out[5];
    unsigned int f50;  // +0x50: written by sub_140d17b10 (mov dword [rsi+0x50]), read by sub_140d16900
    unsigned int pad54;
};
static_assert(sizeof(Frame) == 0x58, "frame object reaches +0x54");
}

extern "C" char sub_140d16ee0(GASAsFunctionObject* self, GASFnCall* fnCall, GASLocalFrame* localFrame, void* pmethodName) {
    Struct_140d16ee0_v9* result;
    GASObjectInterface* thisPtr = (GASObjectInterface*)fnCall->ThisPtr;
    if (!thisPtr || ((unsigned int (*)(GASObjectInterface*))thisPtr->vtbl->GASObjectInterface_02)(thisPtr)-2 > 3 || (result = (Struct_140d16ee0_v9*)GASObjectInterface_ToASCharacter_14730(fnCall->ThisPtr), (result->characterFlags & 0x10) == 0)) {
        Frame f;
        f.a1 = (unsigned long long)self;
        f.a2 = fnCall;
        f.a3 = localFrame;
        f.a4 = pmethodName;
        f.out[0] = 0;
        f.out[1] = 0;
        f.out[2] = 0;
        f.out[3] = 0;
        f.out[4] = 0;
        f.v17 = (long long)((void* (*)(GASAsFunctionObject*, void*, void*))(*(const GASAsFunctionObject_vtbl**)self)->GetEnvironment)(self, fnCall, &f.out[0]);
        Struct_140d16ee0_v11* environment = (Struct_140d16ee0_v11*)f.v17;
        if ((((Struct_140d16ee0_unkE8*)(((Struct_140d16ee0_v17*)f.v17)->targetCharacter))->characterFlags & 0x10) != 0) {
            environment = (Struct_140d16ee0_v11*)fnCall->Env;
            f.v17 = (long long)environment;
        }
        unsigned short unk184 = environment->callDepth;
        environment->callDepth = unk184 + 1;
        if (unk184 < 0xFF) {
            InvokeContext_Setup(&f);
            GASActionBuffer_Execute_1f460(self->pActionBuffer, (void*)f.v17,
                                          self->StartPc, self->Length,
                                          fnCall->Result, &self->WithStack, self->ExecType);
            InvokeContext_Cleanup(&f);
        }
        result = (Struct_140d16ee0_v9*)f.v17;
        ((Struct_140d16ee0_v17*)f.v17)->callDepth = ((Struct_140d16ee0_v17*)f.v17)->callDepth - 1;
        Struct_140d16ee0_v13* object = (Struct_140d16ee0_v13*)f.out[4];
        if (object) {
            unsigned int t = object->refCount;
            if ((t & 0x3FFFFFF) != 0) {
                object->refCount = t - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)object);
            }
        }
        Struct_140d16ee0_v14* releasedFrame = (Struct_140d16ee0_v14*)f.out[3];
        if (releasedFrame) {
            unsigned int t = releasedFrame->refCount;
            if ((t & 0x3FFFFFF) != 0) {
                releasedFrame->refCount = t - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFrame);
            }
        }
        if (f.out[2])
            GRefCountNTSImpl_Release((void*)f.out[2]);
        if (f.out[1])
            GRefCountNTSImpl_Release((void*)f.out[1]);
        if (f.out[0])
            GRefCountNTSImpl_Release((void*)f.out[0]);
    }
    return (char)(unsigned long long)result;
}
