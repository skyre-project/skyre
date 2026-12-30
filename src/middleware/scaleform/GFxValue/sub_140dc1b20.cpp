// name: GASMouseCtorFunction::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 5 matched callees agree; declared bool GASMouseCtorFunction::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on a0+0xf0 vtable match: resolves handles, toggles bit 12 of object+0x25e0, forwards to sub_140d13d30.
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include "types/GASMouseCtorFunction__GASObjectInterface.h"
#include <windows.h>
#include "types/GASValue.h"

namespace {
// Struct_relRef_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_relRef_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dc1b20_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1b20_v25 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (low)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140dc1b20_v25) == 0x25E8, "Struct_140dc1b20_v25 layout");
}

namespace {
// Struct_140dc1b20_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc1b20_v5 {
    unsigned char _pad_0[0x298];
    long long listenersName;  // 298  src: GUESS (medium)
    unsigned char _pad_2A0[0x1B0];
    long long setCursorTypeName;  // 450  src: GUESS (medium)
    unsigned char _pad_458[0x100];
    unsigned char gfxExtensions;  // 558  src: GUESS (medium)
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_140dc1b20_v5) == 0x560, "Struct_140dc1b20_v5 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" GASValue* GASValue_ctor_0bc20(char* out, char* src, void* fn);  // 140d0bc20
extern "C" void GASMouseCtorFunction_UpdateListenersArray(char* a, char* b, char* c);  // 140dc1d10
extern "C" void GASMouseCtorFunction_SetCursorType_c1a10();  // sweep1: was the raw retail VA literal (void*)0x140dc1a10 (class 7)
extern "C" char GASObject_SetMember(char* owner, GASEnvironment* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30

namespace {
struct Hold {
    long long* p;
    long long* q;
    unsigned char f;
};

__forceinline void relRef(char* p) {
    if (p) {
        int v = ((Struct_relRef_a0*)p)->unk10;
        if (v & 0x3FFFFFF) {
            ((Struct_relRef_a0*)p)->unk10 = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

extern "C" char sub_140dc1b20(GASMouseCtorFunction__GASObjectInterface* self, GASEnvironment* environment, GASString* name, GASValue* value, GASPropFlags* flags) {
    Struct_140dc1b20_v5* globalContext = (Struct_140dc1b20_v5*)(*(int64_t*)&environment->StringContext_pContext);
    if ((long long)name->pNode == globalContext->setCursorTypeName) {
        if (globalContext->gfxExtensions == 1) {
            Hold h;
            long long* orig = GASValue_ToFunction((char*)value, (long long*)&h, environment);
            GASFunctionRefBase_Assign((long long*)&self->unk70, orig);
            if ((h.f & 2) == 0) {
                relRef((char*)h.p);
            }
            h.p = 0;
            if ((h.f & 1) == 0) {
                relRef((char*)h.q);
            }
            char buf[40];
            GASValue* r16 = GASValue_ctor_0bc20(buf, (char*)&environment->StringContext_pContext, (void*)&GASMouseCtorFunction_SetCursorType_c1a10);
            long long* functionReference = GASValue_ToFunction((char*)r16, (long long*)&h, 0);
            unsigned char functionFlags = h.f;
            long long unk70 = self->unk70;
            long long functionObject = *functionReference;
            if ((functionFlags & 2) == 0) {
                relRef((char*)h.p);
            }
            h.p = 0;
            if ((h.f & 1) == 0) {
                relRef((char*)h.q);
            }
            h.q = 0;
            GASValue_dtor(buf);
            Struct_140dc1b20_v25* movieRoot = (Struct_140dc1b20_v25*)((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)environment);
            int unk25E0 = movieRoot->flags;
            unsigned int newFlags;
            if (unk70 == functionObject)
                newFlags = (unsigned int)unk25E0 & 0xFFFFEFFF;
            else
                newFlags = (unsigned int)unk25E0 | 0x1000;
            movieRoot->flags = newFlags;
        }
        return GASObject_SetMember((char*)self, environment, (long long*)name, (char*)value, (char*)flags);
    }
    if ((long long)name->pNode != globalContext->listenersName)
        return GASObject_SetMember((char*)self, environment, (long long*)name, (char*)value, (char*)flags);
    char result = GASObject_SetMember((char*)self, environment, (long long*)name, (char*)value, (char*)flags);
    GASMouseCtorFunction_UpdateListenersArray((char*)self - 0x20, (char*)&environment->StringContext_pContext, (char*)environment);
    return result;
}
