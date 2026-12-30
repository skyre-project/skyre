// name: GASGlobalObject::SetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681, 5 matched callees agree; declared bool GASGlobalObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2e1c0: Scaleform GFx movie-root property setter. For the "version" member it records whether the
// value is a bool-like flag at (*(a1+0x48))+0x558 and publishes the "gfxVersion" string ("3.3.92") when
// the flag is 1; for two further members it sets / clears bit 0x800 or 0x200000 of the owner's flags
// word (+0x25e0); everything else is forwarded to sub_140d14300.
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/Struct_140d12200.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalObject.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_GASGlobalObject_unk48: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GASGlobalObject_unk48 {
    unsigned char _pad_0[0x558];
    signed char unk558;  // 558
};
}

namespace {
// Struct_140d2e1c0_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e1c0_v27 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e1c0_v27) == 0x14, "Struct_140d2e1c0_v27 layout");
}

namespace {
// Struct_140d2e1c0_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e1c0_v28 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e1c0_v28) == 0x14, "Struct_140d2e1c0_v28 layout");
}

namespace {
// Struct_140d2e1c0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e1c0_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e1c0_v13) == 0x14, "Struct_140d2e1c0_v13 layout");
}

namespace {
// Struct_140d2e1c0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e1c0_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e1c0_v14) == 0x14, "Struct_140d2e1c0_v14 layout");
}

namespace {
// Struct_140d2e1c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e1c0_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e1c0_v16) == 0x14, "Struct_140d2e1c0_v16 layout");
}

namespace {
// Struct_140d2e1c0_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e1c0_v19 {
    unsigned char _pad_0[0x25E0];
    unsigned int extensionFlags;  // 25E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2e1c0_v19) == 0x25E4, "Struct_140d2e1c0_v19 layout");
}

namespace {
// Struct_140d2e1c0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2e1c0_v11 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x58];
    char extensionsState;  // 558  src: GUESS (medium)
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_140d2e1c0_v11) == 0x560, "Struct_140d2e1c0_v11 layout");
}
extern "C" {
char GASValue_ToBool(char* val, char* movie);
extern "C" long long GASStringManager_CreateConstStringNode(long long* pool, const char* s, unsigned long long, int z);  // 140d09b20
void GASStringNode_ReleaseNode(long long p);
void GASValue_dtor(void* v);
char GASObject_SetMember(long long* a1, char* a2, long long* a3, void* val, char* a5);
char GASObject_SetMemberRaw(long long* a1, char* a2, long long* a3, char* a4, char* a5);
}

namespace {
// Value: type byte + payload (string pointer at +8)
struct Value {
    char type;
    char pad[7];
    long long ptr;
};
}

typedef long long (*VFn0)(long long);
typedef void (*VSet3)(long long* self, char* owner, long long* key);
typedef void (*VSet5)(long long* self, char* owner, long long* key, void* val, long long* extra);

extern "C" char sub_140d2e1c0(GASGlobalObject* self, GASEnvironment* environment, GASString* string, GASValue* value, GASPropFlags* flags) {
    Struct_140d12200* globalContext = (Struct_140d12200*)(*(int64_t*)&environment->StringContext_pContext);
    long long node = (long long)string->pNode;
    if (node == (long long)globalContext->unk248) {
        *(char*)&((Struct_GASGlobalObject_unk48*)self->unk48)->unk558 = (GASValue_ToBool((char*)value, (char*)environment) == 0) + 1;
        Struct_140d2e1c0_v11* unk48 = (Struct_140d2e1c0_v11*)self->unk48;
        long long* unk4F8 = (long long*)unk48->stringManager;
        Struct_140d2e1c0_v27* constStringNode;
        Struct_140d2e1c0_v28* versionNameNode;
        Value propertyValue;
        if (unk48->extensionsState == 1) {
            Struct_140d2e1c0_v13* ptr = (Struct_140d2e1c0_v13*)GASStringManager_CreateConstStringNode(unk4F8, "3.3.92", 6u, 0);
            *(char*)&constStringNode = 0;
            ++ptr->refCount;
            propertyValue.ptr = (long long)ptr;
            propertyValue.type = 5;
            ++ptr->refCount;
            versionNameNode = (Struct_140d2e1c0_v28*)GASStringManager_CreateConstStringNode(*(long long**)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager, "gfxVersion", 0xAu, 0);
            ++versionNameNode->refCount;
            (*(VSet5*)(*(long long*)self + 0x50))((long long*)self, (char*)&environment->StringContext_pContext, (long long*)&versionNameNode, &propertyValue, (long long*)&constStringNode);
            Struct_140d2e1c0_v14* releasedVersion = (Struct_140d2e1c0_v14*)versionNameNode;
            if (--releasedVersion->refCount == 0)
                GASStringNode_ReleaseNode((long long)releasedVersion);
            GASValue_dtor(&propertyValue);
            if (--ptr->refCount == 0)
                GASStringNode_ReleaseNode((long long)ptr);
        } else {
            constStringNode = (Struct_140d2e1c0_v27*)GASStringManager_CreateConstStringNode(unk4F8, "gfxVersion", 0xAu, 0);
            ++constStringNode->refCount;
            (*(VSet3*)(*(long long*)self + 0x30))((long long*)self, (char*)&environment->StringContext_pContext, (long long*)&constStringNode);
            Struct_140d2e1c0_v16* releasedConstant = (Struct_140d2e1c0_v16*)constStringNode;
            if (--releasedConstant->refCount == 0)
                GASStringNode_ReleaseNode((long long)releasedConstant);
        }
        propertyValue.type = 0xA;
        char result = GASObject_SetMember((long long*)self, (char*)environment, (long long*)string, &propertyValue, (char*)flags);
        GASValue_dtor(&propertyValue);
        return result;
    }
    if (*(char*)&((Struct_GASGlobalObject_unk48*)self->unk48)->unk558 == 1) {
        Struct_140d2e1c0_v19* movieRoot;
        unsigned extensionFlags;
        if (node != (long long)globalContext->unk250) {
            if (node != (long long)globalContext->unk258)
                return GASObject_SetMemberRaw((long long*)self, (char*)&environment->StringContext_pContext, (long long*)string, (char*)value, (char*)flags);
            long long owner = (long long)(*(void**)&environment->Target);
            movieRoot = (Struct_140d2e1c0_v19*)(*(VFn0*)(*(char**)owner + 0xA8))(owner);
            if (!movieRoot)
                return GASObject_SetMemberRaw((long long*)self, (char*)&environment->StringContext_pContext, (long long*)string, (char*)value, (char*)flags);
            char noInvisibleAdvance = GASValue_ToBool((char*)value, (char*)environment);
            unsigned unk25E0 = movieRoot->extensionFlags;
            if (noInvisibleAdvance)
                extensionFlags = unk25E0 | 0x200000;
            else
                extensionFlags = unk25E0 & 0xFFDFFFFF;
            goto LABEL_21;
        }
        {
            long long owner = (long long)(*(void**)&environment->Target);
            movieRoot = (Struct_140d2e1c0_v19*)(*(VFn0*)(*(char**)owner + 0xA8))(owner);
        }
        if (movieRoot) {
            char extensionsEnabled = GASValue_ToBool((char*)value, (char*)environment);
            unsigned unk25E0 = movieRoot->extensionFlags;
            if (extensionsEnabled)
                extensionFlags = unk25E0 | 0x800;
            else
                extensionFlags = unk25E0 & 0xFFFFF7FF;
        LABEL_21:
            movieRoot->extensionFlags = extensionFlags;
        }
    }
    return GASObject_SetMemberRaw((long long*)self, (char*)&environment->StringContext_pContext, (long long*)string, (char*)value, (char*)flags);
}
