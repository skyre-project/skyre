// name: GASEnvironment::GetVariableRaw  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.462, 10 matched callees agree; declared bool GASEnvironment::GetVariableRaw(GASEnvironment::GetVarParams const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d28220: Scaleform AS2 environment GetVariableRaw lookup (scope chain, arguments, super, _global, movieclip props)
#include "types/GASEnvironment.h"
#include "types/GASEnvironment__GetVarParams.h"
#include "types/GFxASCharacter.h"
#include "types/GASObject.h"
#include "types/Struct_140d17660.h"
#include "types/Struct_140d0cc40.h"
#include "types/GVClass_141a2c670.h"
#include "types/GVClass_141a288b0.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GFxTaggedValueSlot.h"
#include "types/GASObject.h"

namespace {
// Struct_140d28220_withStackData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d28220_withStackData {
    unsigned char _pad_0[0x8];
    int blockEnd;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140d28220_v19: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d28220_v19 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d28220_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d28220_unk30_el {
    unsigned char stackValue[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d28220_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d28220_unk1F8 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseName;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d28220_stringContextPtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d28220_stringContextPtr {
    unsigned char _pad_0[0x550];
    char* globalObject;  // 550  src: GUESS (medium)
};
}

namespace {
// Struct_140d28220_unk210: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d28220_unk210 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseName;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d28220_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v11 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x78];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char characterInterface[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28220_v11) == 0xA0, "Struct_140d28220_v11 layout");
}

namespace {
// Struct_140d28220_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v28 {
    unsigned char _pad_0[0x230];
    unsigned long long argumentsName;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28220_v28) == 0x238, "Struct_140d28220_v28 layout");
}

namespace {
// Struct_140d28220_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d28220_a {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28220_a) == 0x14, "Struct_140d28220_a layout");
}

namespace {
// Struct_140d28220_unk208: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d28220_unk208 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d28220_unk208) == 0x10, "Struct_140d28220_unk208 layout");
}

namespace {
struct Struct_140d28220_v38;
}
namespace {
// Struct_140d28220_v37: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v37 {
    unsigned char _pad_0[0x30];
    Struct_140d28220_v38* callInfo;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d28220_v37) == 0x38, "Struct_140d28220_v37 layout");
}

namespace {
struct Struct_140d28220_v39;
}
namespace {
// Struct_140d28220_v38: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v38 {
    unsigned char _pad_0[0x10];
    Struct_140d28220_v39* thisObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d28220_v38) == 0x18, "Struct_140d28220_v38 layout");
}

namespace {
// Struct_140d28220_v48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v48 {
    unsigned char _pad_0[0x10];
    int functionRefCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d28220_v48) == 0x14, "Struct_140d28220_v48 layout");
}

namespace {
// Struct_140d28220_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v5 {
    unsigned char _pad_0[0x8];
    int withCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28220_v5) == 0xC, "Struct_140d28220_v5 layout");
}

namespace {
// Struct_140d28220_v50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v50 {
    unsigned char _pad_0[0x10];
    int prototypeRefCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d28220_v50) == 0x14, "Struct_140d28220_v50 layout");
}

namespace {
// Struct_140d28220_v67: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28220_v67 {
    unsigned char _pad_0[0x208];
    Struct_140d28220_unk208* globalName;  // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28220_v67) == 0x210, "Struct_140d28220_v67 layout");
}

namespace {
// Struct_140d28220_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28220_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140d28220_a2) == 0x30, "Struct_140d28220_a2 layout");
}

namespace {
// Struct_140d28220_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28220_v21 {
    unsigned char _pad_0[0x38];
    void* argStack;                        // 38  src: GUESS (medium)
    int argCount;                          // 40  src: GUESS (medium)
    unsigned int firstArgIndex;                 // 44  src: GUESS (medium)
    unsigned char calleeRef[0x20];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char callerRef[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d28220_v21) == 0x70, "Struct_140d28220_v21 layout");
}

namespace {
// Struct_140d28220_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28220_v25 {
    unsigned char _pad_0[0x10];
    unsigned long long stackTop;           // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned long long pages;           // 30  src: GUESS (medium)
    int pageCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d28220_v25) == 0x40, "Struct_140d28220_v25 layout");
}

namespace {
// Struct_140d28220_v39: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28220_v39 {
    unsigned char _pad_0[0x10];
    int objectRefCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned long long objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* protoHolder;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d28220_v39) == 0x38, "Struct_140d28220_v39 layout");
}

namespace {
// Struct_140d28220_v64: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28220_v64 {
    unsigned char _pad_0[0x208];
    void* globalName;                       // 208  src: GUESS (medium)
    void* rootName;                       // 210  src: GUESS (medium)
    unsigned char _pad_218[0x338];
    void* globalObject;  // 550  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28220_v64) == 0x558, "Struct_140d28220_v64 layout");
}

namespace {
typedef uint64_t u64;

struct Arg {
    void* f0;
    void* f8;
    void* f10;
    uint64_t f18;
    uint64_t f20;
    int f28;
};

struct Val32 {
    uint64_t a;
    Struct_140d28220_v50* b;
    char c;
    char pad[15];
};
}  // namespace

extern "C" char vtbl_141a288b0[];
extern "C" char vtbl_141a288f8[];

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, GASObject* o);  // 140d0bb00
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(void* self, GFxASCharacter* asCharacter);  // 140d0bc90
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_SetAsCharacter(unsigned char* self, GFxASCharacter* character);  // 140d0d5c0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" GASObject* GASObject_ctor_10ed0(char* self, void* a2);  // 140d10ed0
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" char GASLocalFrame_SetLocal(GASEnvironment* a1, uint64_t* nameRef, uint64_t src);  // 140d1dac0
extern "C" bool GASString_CompareBuiltIn_CaseCheck(unsigned long long* self, unsigned long long* text, bool caseSensitive);  // 140d1ed50
extern "C" unsigned long long GASEnvironment_FindAndGetVariableRaw(void* self, Arg* params);  // 140d243f0
extern "C" long long GASEnvironment_FindLocal(GASEnvironment* environment, u64* name);  // 140d248c0
extern "C" void GFxLogBase_LogAction(long long a1, const char* fmt, ...);  // 140d2b810
extern "C" void GASEnvironment_SetLocal(GASEnvironment* self, void* varname, void* value);  // 140d2e140
extern "C" int GFxMovieRoot_ParseLevelName(char* textCursor, char** endOut, char isCaseSensitive);  // 140d4c9c0
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* self, char* environment);  // 140d6aaf0
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140d28220(GASEnvironment* self, GASEnvironment__GetVarParams* params) {
    Val32 scratchVal;
    unsigned char buffer[32];
    Arg argRec;
    char* ptail;

    if (!params->pResult)
        return 0;

    if (params->pOwner) {
        *(unsigned char*)&scratchVal.a = 4;
        *(uint32_t*)&scratchVal.b = 0;
        GASValue_assign((unsigned char*)params->pOwner, (unsigned char*)&scratchVal);
        GASValue_dtor((char*)&scratchVal);
    }

    Struct_140d28220_v5* withStack = (Struct_140d28220_v5*)params->pWithStack;
    if (withStack) {
        int64_t remaining = withStack->withCount - 1;
        if (remaining >= 0) {
            int64_t position = remaining << 4;
            int64_t curRemaining;
            do {
                curRemaining = remaining;
                char* withStackData = *(char**)params->pWithStack;
                Struct_140d28220_v11* withObject = (Struct_140d28220_v11*)*(char**)(withStackData + position);
                char* withTarget;
                if (*(int32_t*)&((Struct_140d28220_withStackData*)((char*)withStackData + position))->blockEnd < 0) {
                    withTarget = withObject ? (char*)&withObject->objectInterface : nullptr;
                } else {
                    if (!withObject)
                        return 0;
                    withTarget = (char*)&withObject->characterInterface;
                }
                if (!withTarget)
                    return 0;
                if ((*(bool(__fastcall**)(char*, char*, void*, void*))(*(uint64_t*)withTarget + 0x20))(withTarget, (char*)self, (*(void**)params), params->pResult)) {
                    if (!params->pOwner)
                        return 1;
                    int interfaceType = (*(int(__fastcall**)(char*))(*(uint64_t*)withTarget + 0x10))(withTarget);
                    if ((unsigned int)(interfaceType - 2) <= 3)
                        GASValue_SetAsCharacter((unsigned char*)params->pOwner, (GFxASCharacter*)(withTarget - 0x98));
                    else
                        GASValue_SetAsObject((char*)params->pOwner, withTarget - 0x20);
                    return 1;
                }
                --remaining;
                position -= 0x10;
            } while (curRemaining > 0);
        }
    }

    void** stringContextPtr;
    if ((*(unsigned char*)&params->ExcludeFlags & 1) == 0) {
        unsigned char* result = (unsigned char*)params->pResult;
        long long local = GASEnvironment_FindLocal(self, (u64*)(*(void**)params));
        if (local) {
            if (result)
                GASValue_assign(result, (unsigned char*)local);
            return 1;
        }
        uint8_t unkF8 = self->StringContext_SWFVersion;
        if (unkF8 >= 5u) {
            void** contextRef = (void**)&self->StringContext_pContext;
            if (GASString_CompareBuiltIn_CaseCheck((unsigned long long*)((char*)*contextRef + 0x230), (unsigned long long*)(*(void**)params), unkF8 > 6u)) {
                uint64_t unk190 = self->LocalFrames_Size;
                if (unk190) {
                    Struct_140d28220_v21* argumentsFrame = (Struct_140d28220_v21*)*(char**)((uint64_t)self->LocalFrames + unk190 * 8 - 8);
                    if (argumentsFrame) {
                        char* alloc = ((Struct_140d28220_v19*)(*contextRef))->heap;
                        char* stringContext = (*(char*(__fastcall**)(char*, uint64_t, uint64_t))(*(uint64_t*)alloc + 0x50))(alloc, 0x98, 0);
                        GVClass_141a2c670* object = (GVClass_141a2c670*)(stringContext ? (char*)GASArrayObject_ctor_6aaf0(stringContext, (char*)self) : nullptr);
                        GASArrayObject_Resize((char*)object, argumentsFrame->argCount);
                        for (int i = 0; i < argumentsFrame->argCount; ++i) {
                            Struct_140d28220_v25* unk38 = (Struct_140d28220_v25*)argumentsFrame->argStack;
                            unsigned char* argumentValue = nullptr;
                            unsigned int mirroredIndex = argumentsFrame->firstArgIndex - i;
                            unsigned int lim = (unsigned int)(((int64_t)unk38->stackTop - (int64_t)unk38->pageStart) >> 5) + (unk38->pageCount << 5) - 0x20;
                            if (mirroredIndex <= lim) {
                                argumentValue = (unsigned char*)&((Struct_140d28220_unk30_el*)(*(unsigned char**)(unk38->pages + ((uint64_t)(mirroredIndex >> 5) * 8))))[(uint64_t)(mirroredIndex & 0x1F)];
                            }
                            GASArrayObject_SetElement((char*)object, i, argumentValue);
                        }
                        Struct_140d28220_v28* globalContext = (Struct_140d28220_v28*)*contextRef;
                        unsigned char* argumentsValue = GASValue_ctor_0bb00(buffer, (GASObject*)object);
                        GASLocalFrame_SetLocal(self, &globalContext->argumentsName, (uint64_t)argumentsValue);
                        GASValue_dtor((char*)buffer);

                        *(unsigned char*)&ptail = 7;
                        (*(void(__fastcall**)(char*, char**, char*, char*, char**))((uint64_t)object->unk20 + 0x50))(
                            (char*)&object->unk20, (char**)contextRef, (char*)*contextRef + 0x238, (char*)&argumentsFrame->calleeRef, &ptail);

                        *(unsigned char*)&ptail = 7;
                        (*(void(__fastcall**)(char*, char**, char*, char*, char**))((uint64_t)object->unk20 + 0x50))(
                            (char*)&object->unk20, (char**)contextRef, (char*)*contextRef + 0x240, (char*)&argumentsFrame->callerRef, &ptail);

                        GASValue_SetAsObject((char*)params->pResult, (char*)object);
                        int unk10 = object->refCount;
                        if ((unk10 & 0x3FFFFFF) != 0) {
                            object->refCount = unk10 - 1;
                            GRefCountBaseGC_323_ReleaseInternal((char*)object);
                        }
                        return 1;
                    }
                }
            } else {
                uint8_t swfVersion = self->StringContext_SWFVersion;
                if (swfVersion >= 6u && GASString_CompareBuiltIn_CaseCheck((unsigned long long*)((char*)*contextRef + 0x200), (unsigned long long*)(*(void**)params), swfVersion > 6u)) {
                    uint64_t unk190 = self->LocalFrames_Size;
                    if (unk190) {
                        Struct_140d28220_v37* superFrame = (Struct_140d28220_v37*)*(char**)((uint64_t)self->LocalFrames + unk190 * 8 - 8);
                        if (superFrame) {
                            Struct_140d28220_v38* unk30 = superFrame->callInfo;
                            if (unk30) {
                                Struct_140d28220_v39* unk10 = unk30->thisObject;
                                if (unk10) {
                                    int newRefCount = unk10->objectRefCount + 1;
                                    buffer[0] = 0;
                                    argRec.f28 = 0;
                                    unk10->objectRefCount = newRefCount & 0x8FFFFFFF;
                                    argRec.f0 = (char*)*contextRef + 0x1F8;
                                    argRec.f8 = buffer;
                                    argRec.f10 = params->pWithStack;
                                    argRec.f18 = 0;
                                    argRec.f20 = 0;
                                    GASEnvironment_FindAndGetVariableRaw(self, &argRec);
                                    (*(void(__fastcall**)(char*, Val32*, char**))(unk10->objectInterface + 0x70))(
                                        (char*)&unk10->objectInterface, &scratchVal, (char**)contextRef);
                                    char* alloc = ((Struct_140d28220_v19*)(*contextRef))->heap;
                                    GVClass_141a288b0* object = (GVClass_141a288b0*)(*(char*(__fastcall**)(char*, uint64_t, uint64_t))(*(uint64_t*)alloc + 0x50))(alloc, 0x98, 0);
                                    if (object) {
                                        Struct_140d17660* protoHolder = (Struct_140d17660*)unk10->protoHolder;
                                        long long unk78 = GASValue_ToObjectInterface((char*)buffer, (long long)self);
                                        GASObject_ctor_10ed0((char*)object, protoHolder->unk08);
                                        *(void**)object = vtbl_141a288b0;
                                        object->unk20 = vtbl_141a288f8;
                                        *(int*)&protoHolder->refCountAndFlags = (protoHolder->refCountAndFlags + 1) & 0x8FFFFFFF;
                                        object->superPrototype = protoHolder;
                                        object->savedPrototype = 0;
                                        *(long long*)&object->unk78 = unk78;
                                        object->weakFlags = 0;
                                        *(uint64_t*)&object->function = scratchVal.a;
                                        if (scratchVal.a) {
                                            ++((Struct_140d28220_a*)scratchVal.a)->refCount;
                                            ((Struct_140d28220_a*)scratchVal.a)->refCount &= 0x8FFFFFFF;
                                        }
                                        object->localFrame = 0;
                                        if (scratchVal.b)
                                            GASFunctionRefBase_SetLocalFrame((char*)&object->function, (char*)scratchVal.b, scratchVal.c & 1);
                                        protoHolder->refCountAndFlags = (protoHolder->refCountAndFlags + 1) & 0x8FFFFFFF;
                                        Struct_140d17660* releasedPrototype = (Struct_140d17660*)object->prototype;
                                        if (releasedPrototype) {
                                            int refCount = releasedPrototype->refCountAndFlags;
                                            if ((refCount & 0x3FFFFFF) != 0) {
                                                releasedPrototype->refCountAndFlags = refCount - 1;
                                                GRefCountBaseGC_323_ReleaseInternal((char*)releasedPrototype);
                                            }
                                        }
                                        object->prototype = protoHolder;
                                    } else {
                                        object = nullptr;
                                    }
                                    GASValue_SetAsObject((char*)params->pResult, (char*)object);
                                    GASEnvironment_SetLocal(self, (char*)*contextRef + 0x200, params->pResult);
                                    if ((scratchVal.c & 2) == 0) {
                                        Struct_140d28220_v48* releasedFunction = (Struct_140d28220_v48*)scratchVal.a;
                                        if (releasedFunction) {
                                            int functionRefCount = releasedFunction->functionRefCount;
                                            if ((functionRefCount & 0x3FFFFFF) != 0) {
                                                releasedFunction->functionRefCount = functionRefCount - 1;
                                                GRefCountBaseGC_323_ReleaseInternal((char*)releasedFunction);
                                            }
                                        }
                                    }
                                    scratchVal.a = 0;
                                    if ((scratchVal.c & 1) == 0) {
                                        Struct_140d28220_v50* prevProto = scratchVal.b;
                                        if (prevProto) {
                                            int prototypeRefCount = prevProto->prototypeRefCount;
                                            if ((prototypeRefCount & 0x3FFFFFF) != 0) {
                                                prevProto->prototypeRefCount = prototypeRefCount - 1;
                                                GRefCountBaseGC_323_ReleaseInternal((char*)prevProto);
                                            }
                                        }
                                    }
                                    scratchVal.b = 0;
                                    GASValue_dtor((char*)buffer);
                                    int objectRefCount = unk10->objectRefCount;
                                    if ((objectRefCount & 0x3FFFFFF) != 0) {
                                        unk10->objectRefCount = objectRefCount - 1;
                                        GRefCountBaseGC_323_ReleaseInternal((char*)unk10);
                                    }
                                    if (object) {
                                        int nestedParams = object->unk10;
                                        if ((nestedParams & 0x3FFFFFF) != 0) {
                                            object->unk10 = nestedParams - 1;
                                            GRefCountBaseGC_323_ReleaseInternal((char*)object);
                                        }
                                    }
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        stringContextPtr = (void**)&self->StringContext_pContext;
        u64** namePtr = (u64**)(*(void**)params);
        Struct_140d0cc40* unkF0 = (Struct_140d0cc40*)(void*)self->StringContext_pContext;
        u64* nameNode = *namePtr;
        bool isSet;
        if (self->StringContext_SWFVersion > 6u) {
            isSet = (u64*)unkF0->unk1F8 == nameNode;
        } else {
            if (!nameNode[1]) {
                GASString_ResolveLowercase_Impl(nameNode);
                nameNode = *namePtr;
            }
            isSet = *(u64*)&((Struct_140d28220_unk1F8*)unkF0->unk1F8)->lowercaseName == nameNode[1];
        }
        if (isSet) {
            GASValue_SetAsCharacter((unsigned char*)params->pResult, self->Target);
            return 1;
        }
    } else {
        stringContextPtr = (void**)&self->StringContext_pContext;
    }

    GFxASCharacter* unkE8 = self->Target;
    if (!unkE8)
        return 0;

    if ((*(bool(__fastcall**)(char*, char*, void*, void*))((uint64_t)unkE8->objectInterface + 0x58))(
            (char*)&unkE8->objectInterface, (char*)stringContextPtr, (*(void**)params), params->pResult)) {
        if (!params->pOwner)
            return 1;
        GASValue_ctor_0bc90(buffer, self->Target);
        GASValue_assign((unsigned char*)params->pOwner, buffer);
        GASValue_dtor((char*)buffer);
        return 1;
    }

    GASObject* rootHolder = (GASObject*)((Struct_140d28220_stringContextPtr*)(*stringContextPtr))->globalObject;
    if ((*(unsigned char*)&params->ExcludeFlags & 2) == 0) {
        if ((unsigned int)GASString_GetLength((long long*)(*(void**)params))) {
            u64** secondNamePtr = (u64**)(*(void**)params);
            u64* nameText = *secondNamePtr;
            if (**(char**)nameText == 0x5F) {
                Struct_140d28220_v64* stringContext = (Struct_140d28220_v64*)(*stringContextPtr);
                if (self->StringContext_SWFVersion > 6u) {
                    if ((u64*)stringContext->rootName == nameText) {
                    label_root:
                        char* rcx_e8 = (char*)self->Target;
                        long long* charRef = ((long long* (*)(GFxASCharacter*, uint32_t))(*(const GFxASCharacter_vtbl**)rcx_e8)->vf1A)((GFxASCharacter*)rcx_e8, 0);
                        GASValue_SetAsCharacter((unsigned char*)params->pResult, (GFxASCharacter*)charRef);
                        return 1;
                    }
                    if ((u64*)stringContext->globalName == nameText) {
                        GASValue_SetAsObject((char*)params->pResult, (char*)stringContext->globalObject);
                        return 1;
                    }
                } else {
                    if (!nameText[1]) {
                        GASString_ResolveLowercase_Impl(nameText);
                        nameText = *secondNamePtr;
                    }
                    if (*(u64*)&((Struct_140d28220_unk210*)stringContext->rootName)->lowercaseName == nameText[1])
                        goto label_root;
                    u64** lowerNamePtr = (u64**)(*(void**)params);
                    Struct_140d28220_v67* lowerContext = (Struct_140d28220_v67*)*stringContextPtr;
                    u64* lowerNameNode = *lowerNamePtr;
                    if (!lowerNameNode[1]) {
                        GASString_ResolveLowercase_Impl(lowerNameNode);
                        lowerNameNode = *lowerNamePtr;
                    }
                    if (lowerContext->globalName->unk08 == lowerNameNode[1]) {
                        GASValue_SetAsObject((char*)params->pResult, ((Struct_140d28220_stringContextPtr*)(*stringContextPtr))->globalObject);
                        return 1;
                    }
                }
                ptail = nullptr;
                int levelName = GFxMovieRoot_ParseLevelName(**(char***)(*(void**)params), &ptail, self->StringContext_SWFVersion > 6u);
                if (levelName != -1 && *ptail == 0) {
                    char* rcx_e8 = (char*)self->Target;
                    long long* charRef = ((long long* (*)(GFxASCharacter*, int))(*(const GFxASCharacter_vtbl**)rcx_e8)->vf19)((GFxASCharacter*)rcx_e8, levelName);
                    if (!charRef)
                        return 0;
                    GASValue_SetAsCharacter((unsigned char*)params->pResult, (GFxASCharacter*)charRef);
                    return 1;
                }
            }
        }
    }

    if (rootHolder && (*(bool(__fastcall**)(char*, char*, void*, void*))((uint64_t)rootHolder->objectInterfaceVtable + 0x20))(
                   (char*)&rootHolder->objectInterfaceVtable, (char*)self, (*(void**)params), params->pResult)) {
        if (!params->pOwner)
            return 1;
        GASValue_ctor_0bb00(buffer, rootHolder);
        GASValue_assign((unsigned char*)params->pOwner, buffer);
        GASValue_dtor((char*)buffer);
        return 1;
    }

    if ((*(unsigned char*)&params->ExcludeFlags & 4) == 0)
        GFxLogBase_LogAction((long long)self, "GetVariableRaw(\"%s\") failed, returning UNDEFINED.\n", **(const char***)(*(void**)params));

    return 0;
}
