// name: GFxButtonCharacter::RecreateCharacters  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635, 10 matched callees agree; declared void GFxButtonCharacter::RecreateCharacters(void))
// sub_140dda760: Scaleform GFx display list / timeline frame object instantiation and update
#include "types/Struct_140dda760.h"
#include "types/GASObjectInterface.h"
#include "types/GFxCharacter.h"
#include "types/GFxCharacterDef.h"
#include "types/GFxASCharacter.h"
#include "types/GFxSprite.h"
#include "types/GFxButtonCharacter.h"
#include "types/GFxDisplayListEntry.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140dda760_cmd3: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140dda760_cmd3 {
    unsigned char _pad_0[0x8];
    unsigned int kind;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* character;                        // 10  src: GUESS (medium)
    void* name;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x28];
    unsigned char callback[0x8];           // 48  src: GUESS (medium)
    unsigned char arguments[0x8];           // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda760_cmd3) == 0x58, "Struct_140dda760_cmd3 layout");
}

namespace {
// Struct_140dda760_tmp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dda760_tmp {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned short unk0C;               // 0C
};
static_assert(sizeof(Struct_140dda760_tmp) == 0x10, "Struct_140dda760_tmp layout");
}

namespace {
// Struct_140dda760_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dda760_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda760_unkF0) == 0x500, "Struct_140dda760_unkF0 layout");
}

namespace {
// Struct_140dda760_v53_p0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dda760_v53_p0 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char prototypeSource[0x8];  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140dda760_v53_p0) == 0x28, "Struct_140dda760_v53_p0 layout");
}

namespace {
// Struct_140dda760_v53_p1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dda760_v53_p1 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda760_v53_p1) == 0x14, "Struct_140dda760_v53_p1 layout");
}

namespace {
// Struct_140dda760_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dda760_ctx {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda760_ctx) == 0x2518, "Struct_140dda760_ctx layout");
}

namespace {
// Struct_140dda760_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dda760_p {
    unsigned char _pad_0[0x30];
    unsigned char parent[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda760_p) == 0x38, "Struct_140dda760_p layout");
}

// Opaque_140dda760_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dda760_mgr;

namespace {
// Struct_140dda760_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dda760_e0 {
    unsigned char _pad_0[0xF0];
    unsigned long long globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dda760_e0) == 0xF8, "Struct_140dda760_e0 layout");
}

namespace {
// Struct_140dda760_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dda760_str {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dda760_str) == 0x18, "Struct_140dda760_str layout");
}

namespace {
// Struct_140dda760_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dda760_obj {
    unsigned long long unk00;           // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    void* parent;                        // 30  src: GUESS (medium)
    unsigned char unk38[0x10];          // 38
    unsigned char unk48[0x10];          // 48
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned char _pad_70[0x26];
    unsigned short boolFlags;  // 96  src: GUESS (medium)
    unsigned char _pad_98[0x50];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140dda760_obj) == 0xF0, "Struct_140dda760_obj layout");
}

namespace {
struct RefCountObj {
    void** vtable;
    int refCount;
};

struct Obj {
    char pad[0x10];
    int refCount;
};

struct Pair53 {
    uint64_t p0;
    uint64_t p1;
    uint8_t flags;
};

struct Arr55 {
    uint64_t data;
    uint64_t size;
    uint64_t cap;
};

struct Val59 {
    uint8_t type;
    uint8_t pad[7];
    void** str;
};

struct Entry96 {
    char pad0[0x18];
    uint32_t d18;
    uint32_t d1c;
    uint32_t d20;
    uint32_t d24;
    uint32_t d28;
    uint32_t d2c;
    __m128i m30;
    __m128i m40;
    uint32_t id50;
    uint32_t pad54;
    uint32_t d58;
    uint8_t flags5c;
    char pad5d[3];
};
}

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" char GASGlobalContext_FindRegisteredClass(void* self, char* stringContext, long long className, long long* pctorFunction);  // 140d24c60
extern "C" void GFxASCharacter_AddToOptimizedPlayList(GFxSprite* sprite, char* movieRoot);  // 140d310b0
extern "C" void GFxASCharacter_AddToPlayList(char* self, char* proot);  // 140d31170
extern "C" void GFxASCharacter_RemoveFromOptimizedPlayList(char* self, char* movieRoot);  // 140d36b00
extern "C" float GFxASCharacter_SetProtoToPrototypeOf(char* self, char* psrcObj);  // 140d38650
extern "C" __int64 GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* self);  // 140d3f180
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" unsigned long long* GArray_GASValue_assign(unsigned long long* self, unsigned long long* other);  // 140d5afc0
extern "C" void GFx_FindClassAndInitializeClassInstance(char* fnCall);  // 140d5f5e0
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(long long* self, long long pheapAddr, unsigned long long newSize);  // 140d65850
extern "C" __int64* GFxMovieDefImpl_GetCharacterCreateInfo(char* self, __int64* result, int* characterId);  // 140d7f720
extern "C" __int64 GFxMovieDefImpl_GetNameOfExportedResource(__int64 self, unsigned char* id);  // 140d80a90
extern "C" __int64 GFxButtonCharacter_UnloadCharacterAtIndex(GFxButtonCharacter* self, unsigned int a2);  // 140ddbab0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" Struct_140dda760* sub_140dda760(GFxButtonCharacter* buttonHost /* src: GUESS (low) */) {
    Struct_140dda760* result = (Struct_140dda760*)buttonHost->buttonDef;
    unsigned int idx = 0;
    if (result->unk30 == 0)
        return result;

    size_t i = 0;
    do {
        uint64_t base = result->unk28;
        RefCountObj** slotArr = (RefCountObj**)buttonHost->recordCharacters;
        int mode = buttonHost->mouseState;
        Entry96* entry = reinterpret_cast<Entry96*>(&((Entry96*)base)[i]);

        if (slotArr[i] == nullptr) {
            bool cond;
            if (mode == 0) {
                cond = (entry->flags5c & 8) != 0;
            } else if (mode == 1) {
                cond = (entry->flags5c & 2) != 0;
            } else if (mode == 2) {
                cond = (entry->flags5c & 4) != 0;
            } else {
                cond = false;
            }

            if (cond || (entry->flags5c & 1) != 0) {
                int charIdFirst = entry->id50;
                __int64 createPair[2];
                GFxMovieDefImpl_GetCharacterCreateInfo((char*)buttonHost->bindingDef, createPair, &charIdFirst);
                if (createPair[0] != 0) {
                    uint64_t base2 = ((Struct_140dda760*)buttonHost->buttonDef)->unk28;
                    Entry96* entry2 = reinterpret_cast<Entry96*>(&((Entry96*)base2)[i]);
                    int charIdSecond = entry->id50;
                    typedef char*(__fastcall * CreateFn)(__int64, __int64, int*, __int64);
                    Struct_140dda760_obj* obj = (Struct_140dda760_obj*)((char* (*)(long long, long long, int*, long long))(*(const GFxCharacterDef_vtbl**)(createPair[0]))->CreateCharacter)(  // class: GUESS (confidence: medium) (read, not recorded)
                        createPair[0], (__int64)buttonHost, &charIdSecond, createPair[1]);

                    RefCountObj** slots = (RefCountObj**)buttonHost->recordCharacters;
                    if (obj)
                        ++obj->refCount;
                    if (slots[i])
                        GRefCountNTSImpl_Release(slots[i]);
                    slots[i] = reinterpret_cast<RefCountObj*>(obj);

                    obj->unk58 = entry2->d18;
                    obj->unk5C = entry2->d1c;
                    obj->unk60 = entry2->d20;
                    obj->unk64 = entry2->d24;
                    obj->unk68 = entry2->d28;
                    obj->unk6C = entry2->d2c;
                    *reinterpret_cast<__m128i*>((char*)&obj->unk38) = _mm_loadu_si128(&entry2->m30);
                    *reinterpret_cast<__m128i*>((char*)&obj->unk48) = _mm_loadu_si128(&entry2->m40);

                    ((void (*)(char*))((const GFxCharacter_vtbl*)obj->unk00)->Unk_01)((char*)obj);  // class: GUESS (confidence: low) (read, not recorded)
                    ((void (*)(char*, uint32_t))((const GFxCharacter_vtbl*)obj->unk00)->Unk_09)(  // class: GUESS (confidence: low) (read, not recorded)
                        (char*)obj, entry->d58);

                    Struct_140dda760_p* p = (Struct_140dda760_p*)obj->parent;
                    obj->boolFlags &= 0xFFFEu;
                    while (p) {
                        if (((__int64 (*)(char*))(*(const GFxCharacter_vtbl**)p)->Unk_13)((char*)p)) {  // class: GUESS (confidence: low) (read, not recorded)
                            obj->boolFlags |= 1u;
                            ((void (*)(char*))((const GFxCharacter_vtbl*)obj->unk00)->Unk_14)((char*)obj);  // class: GUESS (confidence: low) (read, not recorded)
                            break;
                        }
                        p = (Struct_140dda760_p*)*(char**)&p->parent;
                    }

                    GFxSprite* target = (GFxSprite*)(((*(uint8_t*)&obj->boolFlags >> 7) & 1) ? (char*)obj : nullptr);
                    if (target) {
                        Struct_140dda760_ctx* ctx = (Struct_140dda760_ctx*)((char* (*)(long long))(*(const GFxButtonCharacter_vtbl**)buttonHost)->GetMovieRoot)((__int64)buttonHost);  // class: GUESS (confidence: medium) (read, not recorded)
                        char* sub = (char*)&target->unk98;
                        if (((unsigned int (*)(char*))(*(const GASObjectInterface_vtbl**)sub)->GASObjectInterface_02)(sub) == 2) {  // class: GUESS (confidence: medium) (read, not recorded)
                            Opaque_140dda760_mgr* mgr = (Opaque_140dda760_mgr*)((void* (*)(long long))(*(const GFxButtonCharacter_vtbl**)buttonHost)->GetGC)((__int64)buttonHost);  // class: GUESS (confidence: medium) (read, not recorded)
                            int charIdThird = entry->id50;
                            Pair53 fnRef;
                            _mm_storeu_si128(reinterpret_cast<__m128i*>(&fnRef.p0), _mm_setzero_si128());
                            fnRef.flags = 0;

                            __int64 tbl = ((__int64 (*)(char*))((const GFxCharacter_vtbl*)obj->unk00)->Unk_17)((char*)obj);  // class: GUESS (confidence: low) (read, not recorded)
                            u64* found = (u64*)GFxMovieDefImpl_GetNameOfExportedResource(tbl, reinterpret_cast<unsigned char*>(&charIdThird));
                            if (found) {
                                Struct_140dda760_e0* scriptEnv = (Struct_140dda760_e0*)((long long (*)(long long))(*(const GFxButtonCharacter_vtbl**)buttonHost)->GetASEnvironment_1C)((__int64)buttonHost);  // class: GUESS (confidence: medium) (read, not recorded)
                                uint64_t raw = *found & ~3ULL;
                                Struct_140dda760_str* str = (Struct_140dda760_str*)GASStringManager_CreateStringNode_0a130(
                                    ((Struct_140dda760_unkF0*)scriptEnv->globalContext)->stringManager,
                                    (char*)(raw + 0xC),
                                    *reinterpret_cast<uint64_t*>(raw) & 0x7FFFFFFFFFFFFFFFULL);
                                ++str->refCount;

                                __int64 e0_2 = ((long long (*)(long long))(*(const GFxButtonCharacter_vtbl**)buttonHost)->GetASEnvironment_1C)((__int64)buttonHost);  // class: GUESS (confidence: medium) (read, not recorded)
                                if (GASGlobalContext_FindRegisteredClass(mgr, (char*)(e0_2 + 0xF0), reinterpret_cast<long long>(&str), reinterpret_cast<long long*>(&fnRef))) {
                                    char* protoRef = fnRef.p0 ? (char*)((Struct_140dda760_v53_p0*)fnRef.p0)->prototypeSource : nullptr;
                                    GFxASCharacter_SetProtoToPrototypeOf((char*)target, protoRef);

                                    GFxDisplayListEntry* cmd1 = (GFxDisplayListEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&ctx->actionQueue, 3);
                                    if (cmd1) {
                                        cmd1->depth = 2;
                                        int rc = target->RefCount + 1;
                                        alignas(16) uint8_t tmp[16];
                                        *reinterpret_cast<uint64_t*>(tmp) = 0x40000ULL;
                                        ((Struct_140dda760_tmp*)tmp)->unk08 = 0xFF000000U;
                                        ((Struct_140dda760_tmp*)tmp)->unk0C = 0;
                                        target->RefCount = rc;
                                        RefCountObj* old1 = (RefCountObj*)cmd1->character;
                                        if (old1)
                                            GRefCountNTSImpl_Release(old1);
                                        cmd1->character = target;
                                        RefCountObj* old2 = (RefCountObj*)cmd1->name;
                                        if (old2)
                                            GRefCountNTSImpl_Release(old2);
                                        __m128i v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(tmp));
                                        cmd1->name = 0;
                                        _mm_storeu_si128(reinterpret_cast<__m128i*>((char*)&cmd1->unk20), v);
                                    }

                                    GFxDisplayListEntry* cmd2 = (GFxDisplayListEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&ctx->actionQueue, 3);
                                    if (cmd2) {
                                        cmd2->depth = 3;
                                        ++target->RefCount;
                                        RefCountObj* old1 = (RefCountObj*)cmd2->character;
                                        if (old1)
                                            GRefCountNTSImpl_Release(old1);
                                        cmd2->character = target;
                                        RefCountObj* old2 = (RefCountObj*)cmd2->name;
                                        if (old2)
                                            GRefCountNTSImpl_Release(old2);
                                        cmd2->name = 0;
                                        GASFunctionRefBase_Assign(reinterpret_cast<long long*>((char*)&cmd2->unk30), reinterpret_cast<long long*>(&fnRef));
                                    }
                                } else {
                                    Val59 strValue;
                                    strValue.type = 5;
                                    strValue.str = (void**)str;
                                    Arr55 argList;
                                    argList.data = 0;
                                    ++str->refCount;
                                    argList.size = 0;
                                    argList.cap = 0;
                                    GArrayDataBase_GASValue_ResizeNoConstruct(reinterpret_cast<long long*>(&argList), reinterpret_cast<long long>(&argList), 1);
                                    GASValue_ctor_0b700(reinterpret_cast<char*>(&((unsigned char(*)[0x20])argList.data)[argList.size - 1]), reinterpret_cast<char*>(&strValue));
                                    GASValue_dtor(reinterpret_cast<char*>(&strValue));

                                    Struct_140dda760_cmd3* cmd3 = (Struct_140dda760_cmd3*)static_cast<char*>(GFxMovieRoot_ActionQueueType_InsertEntry((char*)&ctx->actionQueue, 3));
                                    if (cmd3) {
                                        cmd3->kind = 4;
                                        ++target->RefCount;
                                        RefCountObj* old1 = (RefCountObj*)cmd3->character;
                                        if (old1)
                                            GRefCountNTSImpl_Release(old1);
                                        cmd3->character = (char*)target;
                                        RefCountObj* old2 = (RefCountObj*)cmd3->name;
                                        if (old2)
                                            GRefCountNTSImpl_Release(old2);
                                        cmd3->name = nullptr;
                                        *reinterpret_cast<void (**)(char*)>(cmd3->callback) = GFx_FindClassAndInitializeClassInstance;
                                        GArray_GASValue_assign((unsigned long long*)(cmd3->arguments), reinterpret_cast<unsigned long long*>(&argList));
                                    }
                                    GArray_GASValue_2_GArrayDefaultPolicy_dtor(reinterpret_cast<char*>(&argList));
                                }

                                Obj* o = reinterpret_cast<Obj*>(str);
                                if (--o->refCount == 0)
                                    GASStringNode_ReleaseNode(o);
                            }

                            uint8_t fl = fnRef.flags;
                            if ((fl & 2) == 0 && fnRef.p0 != 0) {
                                int rc = ((Struct_140dda760_v53_p0*)fnRef.p0)->refCount;
                                if ((rc & 0x3FFFFFF) != 0) {
                                    ((Struct_140dda760_v53_p0*)fnRef.p0)->refCount = rc - 1;
                                    GRefCountBaseGC_323_ReleaseInternal(reinterpret_cast<char*>(fnRef.p0));
                                    fl = fnRef.flags;
                                }
                            }
                            fnRef.p0 = 0;
                            if ((fl & 1) == 0 && fnRef.p1 != 0) {
                                int rc = ((Struct_140dda760_v53_p1*)fnRef.p1)->refCount;
                                if ((rc & 0x3FFFFFF) != 0) {
                                    ((Struct_140dda760_v53_p1*)fnRef.p1)->refCount = rc - 1;
                                    GRefCountBaseGC_323_ReleaseInternal(reinterpret_cast<char*>(fnRef.p1));
                                }
                            }
                            fnRef.p1 = 0;
                        }

                        GFxASCharacter_AddToPlayList((char*)target, (char*)ctx);
                        bool bFlag = ((target->stateFlags >> 19) & 1) != 0;
                        int r = ((int (*)(char*, bool))(*(const GFxASCharacter_vtbl**)((char*)target))->vf49)((char*)target, bFlag);  // class: GUESS (confidence: low) (read, not recorded)
                        if (r == -1) {
                            GFxASCharacter_RemoveFromOptimizedPlayList((char*)target, (char*)ctx);
                        } else if (r == 1) {
                            GFxASCharacter_AddToOptimizedPlayList(target, (char*)ctx);
                        }
                        ((void (*)(char*))((const GFxCharacter_vtbl*)obj->unk00)->Unk_21)((char*)obj);  // class: GUESS (confidence: low) (read, not recorded)
                    }
                    GRefCountNTSImpl_Release(reinterpret_cast<RefCountObj*>(obj));
                }
            }
        } else {
            bool cond;
            if (mode == 0) {
                cond = (entry->flags5c & 8) == 0;
            } else if (mode == 1) {
                cond = (entry->flags5c & 2) == 0;
            } else if (mode == 2) {
                cond = (entry->flags5c & 4) == 0;
            } else {
                cond = true;
            }

            if (cond && (entry->flags5c & 1) == 0) {
                GFxButtonCharacter_UnloadCharacterAtIndex(buttonHost, idx);
            }
        }

        result = (Struct_140dda760*)buttonHost->buttonDef;
        ++idx;
        i = idx;
    } while (i < result->unk30);

    return result;
}
