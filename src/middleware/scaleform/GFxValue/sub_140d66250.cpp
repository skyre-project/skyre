// name: GASMovieClipObject::SetMemberCommon  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.273, 3 matched callees agree; declared void GASMovieClipObject::SetMemberCommon(GASStringContext *,GASString const &,GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d66250 -- Scaleform GFx: apply one (name, value) member to the object referenced through a1+0x68.
// (a1 = AS object, a2 = movie ctx, a3 = member-name string obj {char* data; ...; +0x14 flags; +0x18 len}, a4 = Value*).
// Names starting "on" are handled as event handlers via vslot 0x58 / sub_140d60db0 (event mask at a1+0x70). Otherwise, if the name is an
// interned built-in (flag bit 31 set) and it is one of the three well-known ones at ctx+0x4c8/0x4d0/0x4d8, the
// value is stored into the display-object's lazily created 0x70-byte extension (+0x340): 0x4c8 -> string/name (flag 1),
// 0x4d0 -> float (flag 2), 0x4d8 -> array of up to 16 floats (flags 3).
#include "types/GASMovieClipObject.h"
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GMemoryHeap.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_getExt_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_getExt_a0 {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
    unsigned char _pad_120[0x138];
    char* unk258;  // 258
    unsigned char _pad_260[0xE0];
    char* unk340;  // 340
};
}

namespace {
// Struct_getExt_x118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getExt_x118 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
}

namespace {
// Struct_getExt_x258: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getExt_x258 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
}

namespace {
// Struct_getExt_getExt_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getExt_getExt_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_getExt_getExt: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_getExt_getExt {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x44];
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    int unk68;                          // 68
    unsigned char unk6C;                // 6C
};
}

namespace {
// Struct_140d66250_result: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d66250_result {
    unsigned char _pad_0[0x1];
    unsigned char secondCharacter;  // 01  src: GUESS (medium)
};
}

namespace {
// Struct_140d66250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66250_unk00 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_unk00) == 0xE8, "Struct_140d66250_unk00 layout");
}

namespace {
// Struct_140d66250_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66250_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_unk20) == 0x60, "Struct_140d66250_unk20 layout");
}

namespace {
// Struct_140d66250_unk20_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66250_unk20_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_unk20_2) == 0x18, "Struct_140d66250_unk20_2 layout");
}

namespace {
// Struct_140d66250_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_v15 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140d66250_v15) == 0x18, "Struct_140d66250_v15 layout");
}

namespace {
// Struct_140d66250_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_v20 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66250_v20) == 0x14, "Struct_140d66250_v20 layout");
}

namespace {
// Struct_140d66250_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66250_obj) == 0xC, "Struct_140d66250_obj layout");
}

namespace {
// Struct_140d66250_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_v21 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66250_v21) == 0x14, "Struct_140d66250_v21 layout");
}

namespace {
// Struct_140d66250_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_v22 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66250_v22) == 0x14, "Struct_140d66250_v22 layout");
}

namespace {
// Struct_140d66250_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_v25 {
    unsigned char _pad_0[0x8];
    float numberValue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d66250_v25) == 0xC, "Struct_140d66250_v25 layout");
}

namespace {
// Struct_140d66250_v37: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66250_v37 {
    unsigned char _pad_0[0x6C];
    unsigned char presentFlags;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d66250_v37) == 0x6D, "Struct_140d66250_v37 layout");
}

namespace {
// Struct_140d66250_a1_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d66250_a1::unk20; class not known)
struct Struct_140d66250_a1_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_a1_unk20) == 0x60, "Struct_140d66250_a1_unk20 layout");
}

namespace {
// Struct_140d66250_proxy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66250_proxy {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140d66250_obj* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66250_proxy) == 0x10, "Struct_140d66250_proxy layout");
}

namespace {
// Struct_140d66250_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66250_v16 {
    unsigned char _pad_0[0x4C8];
    void* textMemberName;                       // 4C8  src: GUESS (low)
    void* numberMemberName;                       // 4D0  src: GUESS (low)
    void* arrayMemberName;                       // 4D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d66250_v16) == 0x4E0, "Struct_140d66250_v16 layout");
}

namespace {
// Struct_140d66250_v30_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d66250_v30::unk20; class not known)
struct Struct_140d66250_v30_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_v30_unk20) == 0x18, "Struct_140d66250_v30_unk20 layout");
}

namespace {
// Struct_140d66250_v30_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d66250_v30::unk70; class not known)
struct Struct_140d66250_v30_unk70 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_v30_unk70) == 0x10, "Struct_140d66250_v30_unk70 layout");
}

namespace {
// Struct_140d66250_v30: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66250_v30 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d66250_v30_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    Struct_140d66250_v30_unk70* elements;  // 70  src: GUESS (medium)
    long long elementCount;                    // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66250_v30) == 0x80, "Struct_140d66250_v30 layout");
}

namespace {
// Struct_140d66250_v9_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d66250_v9::unk00; class not known)
struct Struct_140d66250_v9_unk00 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x10];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d66250_v9_unk00) == 0xE8, "Struct_140d66250_v9_unk00 layout");
}

namespace {
// Struct_140d66250_v9_unk340: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d66250_v9::unk340; class not known)
struct Struct_140d66250_v9_unk340 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x44];          // 0C  src: SHAPE (embedded object: address only)
    long long unk50;                    // 50
    char* unk58;                        // 58
    char* unk60;                        // 60
    int unk68;                          // 68
    unsigned char unk6C;                // 6C
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_140d66250_v9_unk340) == 0x70, "Struct_140d66250_v9_unk340 layout");
}

namespace {
// Struct_140d66250_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66250_v9 {
    Struct_140d66250_v9_unk00* unk00;   // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x334];
    Struct_140d66250_v9_unk340* textOverrides;  // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_140d66250_v9) == 0x348, "Struct_140d66250_v9 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" long long GASValue_dtor(void* v);  // 140d0be30
extern "C" short GASMovieClipObject_GetButtonEventNameMask(void** a2, void* nameKey);  // 140d60db0
extern "C" void GASValue_ToStringImpl(void* a4, long long* out, void* str, unsigned n, unsigned char flag);  // 140d0ead0
extern "C" long long GASStringManager_CreateStringNode_09c80(void* strMgr, int x);  // 140d09c80
extern "C" double GASValue_ToNumber(void* v, void* ctx);  // 140d0e090
extern "C" char* GASValue_ToObject(void* v, void* ctx);  // 140d0e3b0

struct MemVal {
    unsigned char type;
    unsigned char pad[7];
    int i;
};

__forceinline static char* getExt(char* v9) {
    char* e = ((Struct_getExt_a0*)v9)->unk340;
    if (!e) {
        char* heap = ((Struct_getExt_x118*)(((Struct_getExt_a0*)v9)->unk118))->unk38;
        typedef char* (*AllocFn)(void*, int, int);
        e = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
        if (e) {
            long long s = GASStringManager_CreateStringNode_09c80(((Struct_getExt_x258*)(((Struct_getExt_a0*)v9)->unk258))->unk4F8, 0);
            *(long long*)e = s;
            ++((Struct_getExt_getExt_2*)s)->unk10;
            ((Struct_getExt_getExt*)e)->unk08 = 0;
            ((Struct_getExt_getExt*)e)->unk50 = 0;
            ((Struct_getExt_getExt*)e)->unk58 = 0;
            ((Struct_getExt_getExt*)e)->unk60 = 0;
            ((Struct_getExt_getExt*)e)->unk68 = 0;
            ((Struct_getExt_getExt*)e)->unk6C = 0;
        } else {
            e = 0;
        }
        ((Struct_getExt_a0*)v9)->unk340 = e;
    }
    return e;
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d66250(GASMovieClipObject* self, void** stringContext, GASString* name, GASValue* value) {
    long long result;
    Struct_140d66250_v9* targetCharacter = 0;
    long long valueText;
    float Src[16];
    Struct_140d66250_proxy* proxy = (Struct_140d66250_proxy*)self->pSprite;
    if (proxy) {
        Struct_140d66250_obj* obj = proxy->character;
        if (obj) {
            targetCharacter = (Struct_140d66250_v9*)obj;
            targetCharacter->refCount = obj->refCount + 1;
            targetCharacter->refCount = targetCharacter->refCount + 1;
            GRefCountNTSImpl_Release(targetCharacter);
            typedef char* (*VFn)(char*, int);
            result = (long long)(*(VFn*)((Struct_140d66250_unk00*)targetCharacter->unk00)->unkD0)((char*)targetCharacter, 0);
            if ((char*)result == (char*)targetCharacter)
                goto L15;
        } else {
            if (--proxy->refCount == 0) {
                char** al = (char**)GMemory_pGlobalHeap;
                typedef void (*FreeFn)(void*, void*);
                (*(FreeFn*)(*al + 0x60))(al, proxy);
            }
            self->pSprite = 0;
        }
    }
    result = (long long)name->pNode;
    if (name->pNode->Size > 2u && **(unsigned char**)result == 0x6f && ((Struct_140d66250_result*)(*(char**)result))->secondCharacter == 0x6e) {
        alignas(8) unsigned char v41_ff[0x20];  // frame_fix: retail frame object v41 (v41), class 20
        typedef MemVal v41_ff_t;
        v41_ff_t& memberValue = *reinterpret_cast<v41_ff_t*>(v41_ff + 0x0);
        memberValue.type = 0;
        typedef unsigned char (*EvFn)(char*, void**, long long*, MemVal*);
        if (!(*(EvFn*)((Struct_140d66250_unk20*)(Struct_140d66250_a1_unk20*)self->objectInterface)->unk58)((char*)(Struct_140d66250_a1_unk20**)&self->objectInterface, stringContext, (long long*)name, &memberValue)) {
            short mouseEventMask = GASMovieClipObject_GetButtonEventNameMask(stringContext, name);
            if (mouseEventMask)
                self->ButtonEventMask |= mouseEventMask;
        }
        result = GASValue_dtor(&memberValue);
    }
L15:
    if (targetCharacter) {
        GASStringNode* node = name->pNode;
        if ((int)node->HashFlags < 0) {
            Struct_140d66250_v16* globalContext = (Struct_140d66250_v16*)*(char**)stringContext;
            typedef char* (*GetCtx)(char*);
            if ((char*)node == (char*)globalContext->textMemberName) {
                char* textContext = (*(GetCtx*)((Struct_140d66250_unk00*)targetCharacter->unk00)->unkE0)((char*)targetCharacter);
                GASValue_ToStringImpl(value, &valueText, textContext, 0xffffffffu, 0);
                char* textStorage = getExt((char*)targetCharacter);
                Struct_140d66250_v20* savedValueText = (Struct_140d66250_v20*)valueText;
                ++savedValueText->refCount;
                Struct_140d66250_v21* oldText = (Struct_140d66250_v21*)*(long long*)textStorage;
                if (--oldText->refCount == 0)
                    GASStringNode_ReleaseNode(oldText);
                *(long long*)textStorage = (long long)savedValueText;
                targetCharacter->textOverrides->unk6C |= 1;
                targetCharacter->textOverrides->unk50 = **(long long**)targetCharacter->textOverrides;
                Struct_140d66250_v22* textNode = (Struct_140d66250_v22*)valueText;
                if (--textNode->refCount == 0)
                    GASStringNode_ReleaseNode(textNode);
            } else if ((char*)node == (char*)globalContext->numberMemberName) {
                char* env = (*(GetCtx*)((Struct_140d66250_unk00*)targetCharacter->unk00)->unkE0)((char*)targetCharacter);
                double numberValue = GASValue_ToNumber(value, env);
                Struct_140d66250_v25* numberStorage = (Struct_140d66250_v25*)getExt((char*)targetCharacter);
                float unk08 = numberValue;
                numberStorage->numberValue = unk08;
                targetCharacter->textOverrides->unk6C |= 2;
                targetCharacter->textOverrides->unk58 = (char*)&targetCharacter->textOverrides->unk08;
            } else if ((char*)node == (char*)globalContext->arrayMemberName) {
                char* environment = (*(GetCtx*)((Struct_140d66250_unk00*)targetCharacter->unk00)->unkE0)((char*)targetCharacter);
                Struct_140d66250_v30* arrayObject = (Struct_140d66250_v30*)GASValue_ToObject(value, environment);
                if (arrayObject) {
                    arrayObject->refCount = (arrayObject->refCount + 1) & 0x8fffffffu;
                    typedef int (*TypeFn)(char*);
                    if ((*(TypeFn*)((Struct_140d66250_unk20_2*)arrayObject->objectInterface)->unk10)((char*)&arrayObject->objectInterface) == 7) {
                        long long unk78 = arrayObject->elementCount;
                        unsigned index = 0;
                        if ((int)unk78 > 0x10)
                            unk78 = 0x10;
                        if ((int)unk78) {
                            float* cursor = Src;
                            do {
                                void* arrayElement = ((void**)arrayObject->elements)[(int)index];
                                char* elementEnvironment = (*(GetCtx*)((Struct_140d66250_unk00*)targetCharacter->unk00)->unkE0)((char*)targetCharacter);
                                ++cursor;
                                float elementNumber = GASValue_ToNumber(arrayElement, elementEnvironment);
                                ++index;
                                cursor[-1] = elementNumber;
                            } while (index < (unsigned)unk78);
                        }
                        Struct_140d66250_v37* memberCache = (Struct_140d66250_v37*)getExt((char*)targetCharacter);
                        memberCache->presentFlags |= 3;
                        memcpy(&targetCharacter->textOverrides->unk0C, Src, 4ull * (unsigned)unk78);
                        targetCharacter->textOverrides->unk60 = (char*)&targetCharacter->textOverrides->unk0C;
                        targetCharacter->textOverrides->unk68 = unk78;
                    }
                    unsigned unk10 = arrayObject->refCount;
                    if (unk10 & 0x3ffffff) {
                        arrayObject->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal(arrayObject);
                    }
                }
            }
        }
        return GRefCountNTSImpl_Release(targetCharacter);
    }
    return result;
}
