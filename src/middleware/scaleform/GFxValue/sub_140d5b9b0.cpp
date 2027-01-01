// name: GFxSprite::AddDisplayObject  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.359, 12 matched callees agree; declared GFxCharacter * GFxSprite::AddDisplayObject(GFxCharPosInfo const &,GASString const &,GArrayLH<GFxSwfEvent *,260,GArrayDefaultPolicy> const *,GASObjectInterface const *,unsigned int,unsigned long,GFxCharacterCreateInfo *,GFxASCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5b9b0 -- GFx sprite AddDisplayObject(): create/instantiate (or reuse) a display-list object for the
// placement record a2 at depth a2+0x54 / character id a2+0x58, wire up events/clip actions, queue the
// initialisation/construct actions and register it in the display list.
#include "types/GString__DataDesc.h"
#include "types/GFxCharacterHandle.h"
#include "types/GFxMovieDefImpl.h"
#include "types/Struct_140d5df40.h"
#include "types/Struct_140d5b9b0.h"
#include "types/Struct_140d3aaa0.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include <string.h>
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5b9b0_environment: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5b9b0_environment {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_dropRef_a0_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_dropRef_a0_2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d5b9b0_name: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d5b9b0_name {
    unsigned char _pad_0[0x18];
    unsigned int length;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d5b9b0_clipObject: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5b9b0_clipObject {
    unsigned char _pad_0[0x72];
    unsigned char hasButtonHandlers;  // 72  src: GUESS (low)
};
}

namespace {
// Struct_140d5b9b0_resourceOwner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5b9b0_resourceOwner {
    unsigned char _pad_0[0x18];
    int resourceId;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d5b9b0_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5b9b0_xF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d5b9b0_x258: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d5b9b0_x258 {
    unsigned char _pad_0[0x448];
    char* hitAreaName;  // 448  src: GUESS (medium)
};
}

namespace {
// Struct_140d5b9b0_v120: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5b9b0_v120 {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_2518[0x98];
    int currentSessionId;  // 25B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b9b0_v120) == 0x25B4, "Struct_140d5b9b0_v120 layout");
}

namespace {
// Struct_140d5b9b0_v64: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5b9b0_v64 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b9b0_v64) == 0xF8, "Struct_140d5b9b0_v64 layout");
}

namespace {
// Struct_140d5b9b0_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b9b0_unk258 {
    unsigned char _pad_0[0x10];
    unsigned char emptyString[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d5b9b0_unk258) == 0x18, "Struct_140d5b9b0_unk258 layout");
}

namespace {
// Struct_140d5b9b0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b9b0_node {
    unsigned char _pad_0[0x18];
    unsigned char colorMultiply[0x10];  // +18  src: GUESS (low)
    unsigned char colorAdd[0x10];  // +28  src: GUESS (low)
    unsigned char matrix[0x10];  // +38  src: GUESS (low)
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int ratio;                 // 50  src: GUESS (low)
    unsigned int depth;                 // 54  src: GUESS (medium)
    unsigned int characterId;                 // 58  src: GUESS (medium)
    unsigned short clipDepth;               // 5C  src: GUESS (low)
    unsigned char blendMode;                // 5E  src: GUESS (low)
    unsigned char placeFlags;                // 5F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b9b0_node) == 0x60, "Struct_140d5b9b0_node layout");
}

namespace {
// Struct_140d5b9b0_v22: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b9b0_v22 {
    unsigned char _pad_0[0x38];
    unsigned char colorTransform[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b9b0_v22) == 0x40, "Struct_140d5b9b0_v22 layout");
}

namespace {
// Struct_140d5b9b0_v51: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b9b0_v51 {
    unsigned char _pad_0[0x20];
    unsigned char eventId[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b9b0_v51) == 0x28, "Struct_140d5b9b0_v51 layout");
}

namespace {
// Struct_140d5b9b0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5b9b0_v17 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5b9b0_v17) == 0x20, "Struct_140d5b9b0_v17 layout");
}

namespace {
// Struct_140d5b9b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b9b0_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long colorMultiply;           // 18  src: GUESS (low)
    unsigned long long colorMultiplyRest;           // 20  src: GUESS (low)
    unsigned long long colorAdd;           // 28  src: GUESS (low)
    unsigned long long colorAddRest;           // 30  src: GUESS (low)
    unsigned long long matrix;           // 38  src: GUESS (low)
    unsigned long long matrixRest;           // 40  src: GUESS (low)
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int ratio;                 // 50  src: GUESS (low)
    int depth;                          // 54  src: GUESS (medium)
    int rid;                          // 58  src: GUESS (low)
    unsigned short clipDepth;               // 5C  src: GUESS (low)
    unsigned char blendMode;                // 5E  src: GUESS (low)
    unsigned char placeFlags;                // 5F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b9b0_a2) == 0x60, "Struct_140d5b9b0_a2 layout");
}

namespace {
// Struct_140d5b9b0_v116: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b9b0_v116 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d5b9b0_v116) == 0x18, "Struct_140d5b9b0_v116 layout");
}

namespace {
// Struct_140d5b9b0_v26: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b9b0_v26 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d5b9b0_v26) == 0x20, "Struct_140d5b9b0_v26 layout");
}

namespace {
struct Struct_140d5b9b0_v49;
}
namespace {
// Struct_140d5b9b0_v48: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b9b0_v48 {
    int eventFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_140d5b9b0_v49* actionData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d5b9b0_v48) == 0x18, "Struct_140d5b9b0_v48 layout");
}

namespace {
// Struct_140d5b9b0_v49: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d5b9b0_v49 {
    unsigned char _pad_0[0x10];
    void* code;                        // 10  src: GUESS (medium)
    unsigned int codeLength;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d5b9b0_v49) == 0x20, "Struct_140d5b9b0_v49 layout");
}

extern "C" long long* GFxMovieDefImpl_GetCharacterCreateInfo(GFxMovieDefImpl* self, long long* result, int* characterId);  // 140d7f720
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(char* p);  // 140d31c90
extern "C" long long GFxLogBase_GFxCharacter_LogError(char* self, const char* pfmt, ...);  // 140d63420
extern "C" Struct_140d3aaa0* GFxDisplayList_GetCharacterAtDepth(void** self, int depth, bool* pisMarkedForRemove);
extern "C" long long GFxASCharacter_GetOriginalName(char* character);  // 140d33f40
extern "C" unsigned long long* GArray_GFxFilterDesc_ctor(unsigned long long* pheapAddr, unsigned long long* source);  // 140d301c0
extern "C" void sub_140d6e9b0(char* a);
extern "C" char GRenderer_Cxform_IsIdentity(char* a);  // 140d6e5d0
extern "C" void GFxDisplayList_MoveDisplayObject(void* self, void* position);  // 140d3b010
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxSwfEvent_AttachTo(char* self, char* ch);  // 140d44ae0
extern "C" void* GFxSprite_GetMovieClipASObject(GFxSprite* self);  // 140d61be0
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" long long GFxMovieDefImpl_GetNameOfExportedResource(long long self, unsigned char* id);  // 140d80a90
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" char GASGlobalContext_FindRegisteredClass(void* self, char* stringContext, long long className, long long* pctorFunction);  // 140d24c60
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(long long* self, long long pheapAddr, unsigned long long newSize);  // 140d65850
extern "C" void* GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" char GFx_InitializeClassInstance(char* fnCall);  // 140d5f9b0
extern "C" void* GFx_InitObjectMembers(char* fnCall);  // 140d5f910
extern "C" void GFx_FindClassAndInitializeClassInstance(char* fnCall);  // 140d5f5e0
extern "C" unsigned long long* GArray_GASValue_assign(unsigned long long* self, unsigned long long* other);  // 140d5afc0
extern "C" unsigned int GFxCharacter_GetVersion(void* self);  // 140d35710
extern "C" char GASValue_SetAsObjectInterface(char* self, char* a2);  // 140d0d810
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* self);  // 140d3f180
extern "C" int GFxMovieRoot_ActionQueueType_StartNewSession(char* a, int* b);  // 140d53920
extern "C" void GFxASCharacter_AddToPlayList(char* a, long long b);  // 140d31170
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(char* a, long long b);  // 140d36b00
extern "C" void GFxASCharacter_AddToOptimizedPlayList(GFxSprite* a, long long b);  // 140d310b0
extern "C" long long GFxDisplayList_AddDisplayObject(void* self, char* place, char* character, unsigned int flags);  // 140d3a5a0
extern "C" long long GFxMovieRoot_ResolveStickyVariables(long long self, char* character);  // 140d510a0
extern "C" long long sub_140d46c50(char* self, int a2);
extern "C" char GFxSprite_HasEventHandler(GFxSprite* self, void* a2);  // 140d62d50
extern "C" void GFxSprite_SetHitArea(GFxSprite* self, char* phitArea);  // 140d659a0
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" GMemoryHeap* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

namespace {
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define U16(p, o) (*(unsigned short*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define Q64(p, o) (*(unsigned long long*)((char*)(p) + (o)))
#define PTR(p, o) (*(char**)((char*)(p) + (o)))

struct Val {  // 0x20-byte script value
    unsigned char type;
    unsigned char pad[7];
    long long p;
    long long q1;
    long long q2;
};
struct RefPair {
    char* a;
    char* b;
    unsigned char flags;
};
struct Q16 {  // 16-byte record {qword, dword, word, <2 bytes left as-is>}
    unsigned long long a;
    unsigned b;
    unsigned short c;
    unsigned short d;
};

inline void freeBlock(void* p) {
    ((void (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, p);
}
inline void dropRef(char* c) {
    if (c) {
        unsigned n = *(unsigned*)&((Struct_dropRef_a0_2*)c)->unk10;
        if (n & 0x3ffffff) {
            *(unsigned*)&((Struct_dropRef_a0_2*)c)->unk10 = n - 1;
            GRefCountBaseGC_323_ReleaseInternal(c);
        }
    }
}
inline void destroyPair(RefPair& p) {
    if (!(p.flags & 2)) dropRef(p.a);
    p.a = 0;
    if (!(p.flags & 1)) dropRef(p.b);
}
// pool item common header: kind, owner ref, cleared slot
inline char* mkItem(char* pool, int n, int kind, char* v38) {
    char* it = (char*)GFxMovieRoot_ActionQueueType_InsertEntry(pool, n);
    if (!it) return 0;
    I32(it, 8) = kind;
    ++I32(v38, 8);
    char* o = PTR(it, 0x10);
    if (o) GRefCountNTSImpl_Release(o);
    PTR(it, 0x10) = v38;
    o = PTR(it, 0x18);
    if (o) GRefCountNTSImpl_Release(o);
    PTR(it, 0x18) = 0;
    return it;
}
inline void pushVal(unsigned long long* arr, Val* v) {
    GArrayDataBase_GASValue_ResizeNoConstruct((long long*)arr, (long long)arr, 1);
    GASValue_ctor_0b700((void*)(0x20 * arr[1] + arr[0] - 0x20), v);
}
inline void releaseLog(char* a1, char* a2) {
    // unknown-cid warning
    (void)a1;
    (void)a2;
}
}  // namespace

extern "C" GFxSprite* sub_140d5b9b0(GFxSprite* self, Struct_140d5b9b0_a2* position, char* name, unsigned long long* peventHandlers, char* pinitSource, int createFrame, unsigned addFlags,
                                    unsigned long long* pcharCreateOverride, char* origChar) {
    GFxSprite* sprite = self;
    char* placeInfo = (char*)position;
    Struct_140d5b9b0_v116* className = (Struct_140d5b9b0_v116*)origChar;
    bool isSet = (addFlags & 4) != 0;
    unsigned char isAddable = addFlags & 1;
    unsigned long long rec[2];
    unsigned long long local140[2];
    unsigned long long* characterCreateInfo;
    if (pcharCreateOverride) {
        local140[0] = pcharCreateOverride[0];
        local140[1] = pcharCreateOverride[1];
        characterCreateInfo = local140;
    } else {
        int rid = position->rid;
        long long tmp[2];
        characterCreateInfo = (unsigned long long*)GFxMovieDefImpl_GetCharacterCreateInfo(self->pDefImpl, tmp, &rid);
    }
    rec[0] = characterCreateInfo[0];
    rec[1] = characterCreateInfo[1];
    char* resourceOwner = (char*)rec[0];
    if (!resourceOwner) {
        Struct_140d5b9b0_v17* characterHandle = (Struct_140d5b9b0_v17*)self->pNameHandle;
        int missingId = *(unsigned short*)&position->rid;
        if (!characterHandle) characterHandle = (Struct_140d5b9b0_v17*)GFxASCharacter_CreateCharacterHandle((char*)self);
        GFxLogBase_GFxCharacter_LogError((char*)&self->unk18, "%s, GFxSprite::AddDisplayObject(): unknown cid = %d\n", *(const char**)characterHandle->namePath,
                                         missingId);
        return 0;
    }
    bool pisMarkedForRemove = false;
    Struct_140d3aaa0* character = GFxDisplayList_GetCharacterAtDepth(&self->DisplayList_DisplayObjectArray, position->depth, &pisMarkedForRemove);
    bool goto48 = false;
    bool ret0 = false;
    if ((addFlags & 4) == 0) {
        isAddable = 1;
        goto48 = true;
    } else {
        char acceptsScripts = 1;
        if (character) {
            acceptsScripts = ((char (*)(void*))VT(character, 0x38))(character);
            if (!acceptsScripts) {
                if (((unsigned char (*)(void*))VT(character, 0x30))(character)) {
                    ((void (*)(void*, int))VT(character, 0x40))(character, 1);
                    acceptsScripts = 1;
                }
            }
        }
        if (!pisMarkedForRemove) {
            if (!character)
                goto48 = true;
            else if (!acceptsScripts)
                ret0 = true;
        }
        if (ret0) return 0;
        if (!goto48) {
            if (!character || character->unk24 < -1 || character->unk20 != position->rid) {
                goto48 = true;
            } else {
                char* v25pp;
                if ((signed char)character->characterFlags >= 0)
                    v25pp = (char*)((Struct_140d5b9b0_unk258*)self->ASEnvironment_StringContext_pContext)->emptyString;
                else
                    v25pp = (char*)GFxASCharacter_GetOriginalName((char*)character);
                Struct_140d5b9b0_v26* object = (Struct_140d5b9b0_v26*)*(char**)v25pp;
                int unk10 = object->refCount;
                object->refCount = unk10 + 1;
                bool to28 = false, to45 = false;
                if ((signed char)character->characterFlags >= 0) {
                    to28 = true;
                } else if (*(unsigned*)&((Struct_140d5b9b0_name*)(*(char**)name))->length) {
                    if ((char*)object != *(char**)name)
                        to45 = true;
                    else
                        to28 = true;
                } else if (!object->length || (character->unkE8 & 0x4000) != 0) {
                    to28 = true;
                } else {
                    to45 = true;
                }
                if (to28) {
                    int currentFrame = createFrame;
                    if (createFrame == -1) currentFrame = self->CurrentFrame;
                    if (character->unk28 != currentFrame) {
                        isAddable = 1;
                        to45 = true;
                    } else {
                        unsigned char node[0x60];
                        GArray_GFxFilterDesc_ctor((unsigned long long*)node, (unsigned long long*)position);
                        ((unsigned long long*)&((Struct_140d5b9b0_node*)node)->colorMultiply[0])[0] = position->colorMultiply;
                        ((unsigned long long*)&((Struct_140d5b9b0_node*)node)->colorMultiply[0])[1] = position->colorMultiplyRest;
                        ((unsigned long long*)&((Struct_140d5b9b0_node*)node)->colorAdd[0])[0] = position->colorAdd;
                        ((unsigned long long*)&((Struct_140d5b9b0_node*)node)->colorAdd[0])[1] = position->colorAddRest;
                        ((unsigned long long*)&((Struct_140d5b9b0_node*)node)->matrix[0])[0] = position->matrix;
                        ((unsigned long long*)&((Struct_140d5b9b0_node*)node)->matrix[0])[1] = position->matrixRest;
                        unsigned char unk5F = position->placeFlags;
                        ((Struct_140d5b9b0_node*)node)->depth = position->depth;
                        ((Struct_140d5b9b0_node*)node)->characterId = position->rid;
                        ((Struct_140d5b9b0_node*)node)->clipDepth = position->clipDepth;
                        ((Struct_140d5b9b0_node*)node)->blendMode = position->blendMode;
                        ((Struct_140d5b9b0_node*)node)->unk48 = position->unk48;
                        ((Struct_140d5b9b0_node*)node)->ratio = position->ratio;
                        ((Struct_140d5b9b0_node*)node)->placeFlags = unk5F;
                        ((Struct_140d5b9b0_node*)node)->unk4C = position->unk4C;
                        if (((character->characterFlags >> 7) & 1) && (unk5F & 0x20) == 0 && character->unkF8) node[0x5F] = unk5F | 0x20;
                        if ((signed char)unk5F >= 0 && ((unsigned (*)(void*))VT(character, 0x28))(character)) {
                            node[0x5F] |= 0x80;
                            node[0x5E] = 0;
                        }
                        if ((position->placeFlags & 8) == 0 && !GRenderer_Cxform_IsIdentity((char*)((Struct_140d5b9b0_v22*)character)->colorTransform)) {
                            node[0x5F] |= 8;
                            sub_140d6e9b0((char*)&((Struct_140d5b9b0_node*)node)->colorMultiply[0]);
                        }
                        GFxDisplayList_MoveDisplayObject(&self->DisplayList_DisplayObjectArray, node);
                        self->pRoot->Flags |= 0x400;
                        freeBlock((void*)*(unsigned long long*)node);
                        if (--object->refCount == 0) GASStringNode_ReleaseNode(object);
                        return 0;
                    }
                }
                if (to45) {
                    object->refCount = unk10;
                    if (!unk10) GASStringNode_ReleaseNode(object);
                }
            }
        }
    }

    // LABEL_48
    unsigned long long creationData = rec[1];
    self->pRoot->Flags |= 0x400;
    int unk58 = position->rid;
    GFxSprite* ch = (GFxSprite*)((char* (*)(void*, void*, int*, unsigned long long))VT(resourceOwner, 0x48))(resourceOwner, self, &unk58, creationData);
    unsigned short flags = ch->Flags;
    GFxSprite* pcharacter = 0;
    GFxSprite* v40 = 0;
    if (flags & 0x80) pcharacter = ch;
    if (pcharacter) {
        v40 = GASObjectInterface_ToSprite_14810(&pcharacter->unk98);
        flags = ch->Flags;
    }
    GFxSprite* parent = ch->pParent;
    unsigned char isSprite = 0;
    ch->Flags = flags & 0xFFFE;
    if (parent) {
        while (!((long long (*)(void*))VT(parent, 0x98))(parent)) {
            parent = parent->pParent;
            if (!parent) break;
        }
        if (parent) {
            void* vt = *(void**)ch;
            ch->Flags |= 1;
            ((void (*)(void*))((void**)vt)[0xA0 / 8])(ch);
        }
    }
    if (pcharacter) {
        if (*(unsigned*)&((Struct_140d5b9b0_name*)(*(char**)name))->length) {
            ((void (*)(void*, void*))VT(ch, 0x58))(ch, name);
            isSprite = 1;
        }
        if (origChar) ((void (*)(void*, void*))VT(pcharacter, 0x1F0))(pcharacter, origChar);
        if ((addFlags & 4) != 0)
            pcharacter->Flags |= 0x200;
        else
            ((void (*)(void*, int))VT(pcharacter, 0x40))(pcharacter, 0);
    }
    if ((addFlags & 4) != 0) ch->Flags |= 0x200;
    int reloadedCurrentFrame = createFrame;
    if (createFrame == -1) reloadedCurrentFrame = self->CurrentFrame;
    ch->CreateFrame = reloadedCurrentFrame;
    bool needsConstruct = true;
    Struct_140d5b9b0_v120* movieRoot = (Struct_140d5b9b0_v120*)((char* (*)(void*))VT(self, 0xA8))(self);
    if (pcharacter && peventHandlers) {
        unsigned long long index = 0;
        if (peventHandlers[1]) {
            unsigned long long handlerCount = peventHandlers[1];
            do {
                char* elem = ((char**)peventHandlers[0])[index];
                GFxSwfEvent_AttachTo(elem, (char*)pcharacter);
                if (v40) {
                    if ((U32(((char**)peventHandlers[0])[index], 0) & 0xFBFC00) != 0) {
                        char* movieClipASObject = (char*)GFxSprite_GetMovieClipASObject(v40);
                        if (movieClipASObject) ((Struct_140d5b9b0_clipObject*)movieClipASObject)->hasButtonHandlers = 1;
                    }
                }
                if (isSet) {
                    Struct_140d5b9b0_v48* eventHandler = (Struct_140d5b9b0_v48*)((char**)peventHandlers[0])[index];
                    if (eventHandler->eventFlags == 0x200) {
                        Struct_140d5b9b0_v49* unk10 = eventHandler->actionData;
                        if (unk10) {
                            if (unk10->codeLength) {
                                if (*(unsigned char*)unk10->code) {
                                    Struct_140d5df40* queuedAction = (Struct_140d5df40*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&movieRoot->actionQueue, 1);
                                    if (queuedAction) {
                                        queuedAction->actionType = 2;
                                        int refCount = pcharacter->RefCount + 1;
                                        Q16 q;
                                        q.a = 0x200;
                                        q.b = 0xFF000000;
                                        q.c = 0;
                                        pcharacter->RefCount = refCount;
                                        char* o = (char*)queuedAction->targetCharacter;
                                        if (o) GRefCountNTSImpl_Release(o);
                                        queuedAction->targetCharacter = pcharacter;
                                        o = (char*)queuedAction->unk18;
                                        if (o) GRefCountNTSImpl_Release(o);
                                        queuedAction->unk18 = 0;
                                        *(Q16*)((Struct_140d5b9b0_v51*)queuedAction)->eventId = q;
                                    }
                                }
                            }
                        }
                    }
                }
                ++index;
            } while (index < handlerCount);
        }
    }
    int v117lo = 0;
    char* proot;
    unsigned char hasSession = 0;
    unsigned char hasQueuedInit = 0;
    char* unk2510 = 0;
    RefPair pctorFunction;
    int v125 = 0;
    if (!pcharacter) {
        proot = (char*)movieRoot;
    } else {
        char* globalContext = ((char* (*)(void*))VT(self, 0x1A0))(self);
        pctorFunction.a = 0;
        pctorFunction.b = 0;
        pctorFunction.flags = 0;
        int rid = ((Struct_140d5b9b0_resourceOwner*)resourceOwner)->resourceId;
        long long ownerDefinition = ((long long (*)(void*))VT(ch, 0xB8))(ch);
        Struct_140d5b9b0* exportedName = (Struct_140d5b9b0*)GFxMovieDefImpl_GetNameOfExportedResource(ownerDefinition, (unsigned char*)&rid);
        unk2510 = (char*)&movieRoot->actionQueue;
        v117lo = GFxMovieRoot_ActionQueueType_StartNewSession((char*)&movieRoot->actionQueue, &v125);
        hasSession = 0;
        hasQueuedInit = 0;
        if (exportedName) {
            char* environment = ((char* (*)(void*))VT(self, 0xE0))(self);
            GString__DataDesc* nameNode = (GString__DataDesc*)(exportedName->unk00 & ~3ULL);
            className = (Struct_140d5b9b0_v116*)GASStringManager_CreateStringNode_0a130((long long)((Struct_140d5b9b0_xF0*)(((Struct_140d5b9b0_environment*)environment)->globalContext))->stringManager, (char*)&nameNode->Data[0],
                                                                                        nameNode->Size & 0x7FFFFFFFFFFFFFFFULL);
            ++className->refCount;
            Struct_140d5b9b0_v64* spriteEnvironment = (Struct_140d5b9b0_v64*)((char* (*)(void*))VT(self, 0xE0))(self);
            unsigned long long* arr;
            unsigned long long arrA[3];
            if (GASGlobalContext_FindRegisteredClass(globalContext, (char*)&spriteEnvironment->stringContext, (long long)&className, (long long*)&pctorFunction)) {
                arrA[0] = arrA[1] = arrA[2] = 0;
                GFxMovieRoot__ActionEntry* constructAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 1);
                Val v145;
                GASValue_ctor_0baa0((unsigned char*)&v145, (long long*)&pctorFunction);
                GArrayDataBase_GASValue_ResizeNoConstruct((long long*)arrA, (long long)arrA, 1);
                GASValue_ctor_0b700((void*)(0x20 * arrA[1] + arrA[0] - 0x20), &v145);
                GASValue_dtor(&v145);
                if (constructAction) {
                    (*(int32_t*)&constructAction->Type) = 4;
                    ++pcharacter->RefCount;
                    char* o = (char*)constructAction->pCharacter;
                    if (o) GRefCountNTSImpl_Release(o);
                    constructAction->pCharacter = (GFxASCharacter*)pcharacter;
                    o = (char*)constructAction->pActionBuffer;
                    if (o) GRefCountNTSImpl_Release(o);
                    constructAction->pActionBuffer = 0;
                    (*(void**)&constructAction->CFunction) = (void*)GFx_InitializeClassInstance;
                    GArray_GASValue_assign((unsigned long long*)&(*(void**)&constructAction->FunctionParams), arrA);
                }
                Struct_140d5df40* loadAction = (Struct_140d5df40*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 3);
                if (loadAction) {
                    loadAction->actionType = 2;
                    int refCount = pcharacter->RefCount + 1;
                    Q16 q;
                    q.a = 0x40000;
                    q.b = 0xFF000000;
                    q.c = 0;
                    pcharacter->RefCount = refCount;
                    char* o = (char*)loadAction->targetCharacter;
                    if (o) GRefCountNTSImpl_Release(o);
                    loadAction->targetCharacter = pcharacter;
                    o = (char*)loadAction->unk18;
                    if (o) GRefCountNTSImpl_Release(o);
                    loadAction->unk18 = 0;
                    *(Q16*)((Struct_140d5b9b0_v51*)loadAction)->eventId = q;
                }
                needsConstruct = false;
                if (GFxCharacter_GetVersion(self) >= 6) {
                    char* v74 = pinitSource;
                    if (v74) {
                        GArrayDataBase_GASValue_ResizeNoConstruct((long long*)arrA, (long long)arrA, 0);
                        Val v141;
                        v141.type = 0;
                        GASValue_SetAsObjectInterface((char*)&v141, v74);
                        GArrayDataBase_GASValue_ResizeNoConstruct((long long*)arrA, (long long)arrA, arrA[1] + 1);
                        GASValue_ctor_0b700((void*)(arrA[0] - 0x20 + 0x20 * arrA[1]), &v141);
                        GFxMovieRoot__ActionEntry* eventLoadAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 3);
                        if (eventLoadAction) {
                            (*(int32_t*)&eventLoadAction->Type) = 4;
                            ++pcharacter->RefCount;
                            char* o = (char*)eventLoadAction->pCharacter;
                            if (o) GRefCountNTSImpl_Release(o);
                            eventLoadAction->pCharacter = (GFxASCharacter*)pcharacter;
                            o = (char*)eventLoadAction->pActionBuffer;
                            if (o) GRefCountNTSImpl_Release(o);
                            eventLoadAction->pActionBuffer = 0;
                            (*(void**)&eventLoadAction->CFunction) = (void*)GFx_InitObjectMembers;
                            GArray_GASValue_assign((unsigned long long*)&(*(void**)&eventLoadAction->FunctionParams), arrA);
                        }
                        GASValue_dtor(&v141);
                    }
                }
                hasQueuedInit = 1;
                GFxMovieRoot__ActionEntry* secondLoadAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 3);
                if (secondLoadAction) {
                    (*(int32_t*)&secondLoadAction->Type) = 3;
                    ++pcharacter->RefCount;
                    char* o = (char*)secondLoadAction->pCharacter;
                    if (o) GRefCountNTSImpl_Release(o);
                    secondLoadAction->pCharacter = (GFxASCharacter*)pcharacter;
                    o = (char*)secondLoadAction->pActionBuffer;
                    if (o) GRefCountNTSImpl_Release(o);
                    secondLoadAction->pActionBuffer = 0;
                    GASFunctionRefBase_Assign((long long*)&(*(void**)&secondLoadAction->Function), (long long*)&pctorFunction);
                }
                arr = arrA;
                GArray_GASValue_2_GArrayDefaultPolicy_dtor(arr);
            } else {
                if (isSet) {
                    Val v142;
                    unsigned long long arrB[3];
                    v142.type = 5;
                    arrB[2] = 0;
                    v142.p = (long long)className;
                    arrB[0] = arrB[1] = 0;
                    ++className->refCount;
                    GArrayDataBase_GASValue_ResizeNoConstruct((long long*)arrB, (long long)arrB, 1);
                    GASValue_ctor_0b700((void*)(arrB[0] - 0x20 + 0x20 * arrB[1]), &v142);
                    GASValue_dtor(&v142);
                    GFxMovieRoot__ActionEntry* initializeAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 3);
                    if (initializeAction) {
                        (*(int32_t*)&initializeAction->Type) = 4;
                        ++pcharacter->RefCount;
                        char* o = (char*)initializeAction->pCharacter;
                        if (o) GRefCountNTSImpl_Release(o);
                        initializeAction->pCharacter = (GFxASCharacter*)pcharacter;
                        o = (char*)initializeAction->pActionBuffer;
                        if (o) GRefCountNTSImpl_Release(o);
                        initializeAction->pActionBuffer = 0;
                        (*(void**)&initializeAction->CFunction) = (void*)GFx_FindClassAndInitializeClassInstance;
                        GArray_GASValue_assign((unsigned long long*)&(*(void**)&initializeAction->FunctionParams), arrB);
                    }
                    needsConstruct = false;
                    GArray_GASValue_2_GArrayDefaultPolicy_dtor(arrB);
                }
            }
            // LABEL_132
            Struct_140d5b9b0_v116* heldStringNode = className;
            if (--heldStringNode->refCount == 0) GASStringNode_ReleaseNode(heldStringNode);
            hasSession = hasQueuedInit;
        }
        // LABEL_135
        if (isSet) {
            if (needsConstruct) {
                Struct_140d5df40* constructLoadAction = (Struct_140d5df40*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 3);
                if (constructLoadAction) {
                    constructLoadAction->actionType = 2;
                    int refCount = pcharacter->RefCount + 1;
                    Q16 q;
                    q.a = 0x40000;
                    q.b = 0xFF000000;
                    q.c = 0;
                    pcharacter->RefCount = refCount;
                    char* o = (char*)constructLoadAction->targetCharacter;
                    if (o) GRefCountNTSImpl_Release(o);
                    constructLoadAction->targetCharacter = pcharacter;
                    o = (char*)constructLoadAction->unk18;
                    if (o) GRefCountNTSImpl_Release(o);
                    constructLoadAction->unk18 = 0;
                    *(Q16*)((Struct_140d5b9b0_v51*)constructLoadAction)->eventId = q;
                }
            }
        } else if (!hasSession && GFxCharacter_GetVersion(self) >= 6 && pinitSource) {
            unsigned long long arrC[3];
            arrC[2] = 0;
            Val v144;
            v144.type = 0;
            arrC[0] = arrC[1] = 0;
            GASValue_SetAsObjectInterface((char*)&v144, pinitSource);
            GArrayDataBase_GASValue_ResizeNoConstruct((long long*)arrC, (long long)arrC, 1);
            GASValue_ctor_0b700((void*)(arrC[0] - 0x20 + 0x20 * arrC[1]), &v144);
            GFxMovieRoot__ActionEntry* finalLoadAction = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(unk2510, 3);
            if (finalLoadAction) {
                (*(int32_t*)&finalLoadAction->Type) = 4;
                ++pcharacter->RefCount;
                char* o = (char*)finalLoadAction->pCharacter;
                if (o) GRefCountNTSImpl_Release(o);
                finalLoadAction->pCharacter = (GFxASCharacter*)pcharacter;
                o = (char*)finalLoadAction->pActionBuffer;
                if (o) GRefCountNTSImpl_Release(o);
                finalLoadAction->pActionBuffer = 0;
                (*(void**)&finalLoadAction->CFunction) = (void*)GFx_InitObjectMembers;
                GArray_GASValue_assign((unsigned long long*)&(*(void**)&finalLoadAction->FunctionParams), arrC);
            }
            GASValue_dtor(&v144);
            GArray_GASValue_2_GArrayDefaultPolicy_dtor(arrC);
        }
        proot = (char*)movieRoot;
        movieRoot->currentSessionId = v125;
        destroyPair(pctorFunction);
    }

    // LABEL_162
    unsigned maskedBits = addFlags & 0xFE;
    if (isAddable) maskedBits = (addFlags & 0xFE) | 1;
    if (pcharacter) {
        GFxASCharacter_AddToPlayList((char*)pcharacter, (long long)proot);
        unsigned char dl = (pcharacter->stateFlags >> 0x13) & 1;
        int playState = ((int (*)(void*, unsigned char))VT(pcharacter, 0x248))(pcharacter, dl);
        if (playState == -1)
            GFxASCharacter_RemoveFromOptimizedPlayList((char*)pcharacter, (long long)proot);
        else if (playState == 1)
            GFxASCharacter_AddToOptimizedPlayList(pcharacter, (long long)proot);
    }
    GFxDisplayList_AddDisplayObject(&self->DisplayList_DisplayObjectArray, placeInfo, (char*)ch, maskedBits);
    unsigned char isSpriteAdded = isSprite;
    if (isSprite) GFxMovieRoot_ResolveStickyVariables((long long)proot, (char*)pcharacter);
    bool zf;
    bool doTail = true;
    if (!pcharacter || isSet) {
        zf = (v40 == 0);
        if (!zf) v40->frameFlags |= 0x80;
    } else {
        sub_140d46c50(proot, v117lo);
        if (v40) {
            Q16 ev;
            ev.a = 1;
            ev.b = 0xFF000000;
            ev.c = 0;
            zf = ((unsigned char)GFxSprite_HasEventHandler(v40, &ev) == 0);
            if (!zf) v40->frameFlags |= 0x80;
        }
    }
    (void)doTail;
    if (pcharacter && isSpriteAdded && *(char**)name == ((Struct_140d5b9b0_x258*)(*(char**)&self->ASEnvironment_StringContext_pContext))->hitAreaName) GFxSprite_SetHitArea(self, (char*)pcharacter);
    GRefCountNTSImpl_Release(ch);
    return ch;
}
