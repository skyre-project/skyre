// name: GFxASCharacter::ExecuteEvent  // src: SCALEFORM_SDK (same string literals 0.610, 30 matched callees agree; declared bool GFxASCharacter::ExecuteEvent(GFxEventId const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d32800 -- GFx movie: execute one queued input/AS event (event record a2) on movie a1.
// Pushes event arguments on the movie's value stack, dispatches through the (a1+0x98) handler, logs
// "ExecuteEvent started/finished" when verbose, returns whether any step ran.
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxCharacterHandle.h"
#include "types/Struct_140d2b700.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d32800_movieRoot_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d32800_movieRoot_h {
    unsigned char _pad_0[0xA80];
    unsigned char keyboardStates[0x8];  // A80  src: GUESS (medium)
};
}

namespace {
// Struct_pushVal_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pushVal_a0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // +10
    unsigned long long unk20;  // 20
};
}

namespace {
// Struct_140d32800_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d32800_movieRoot_el {
    unsigned char keyboardState[0x688];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d32800_EventHandlers_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d32800_EventHandlers_el {
    unsigned char _pad_0[0x20];
    unsigned char handlers[0x18];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140d32800_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32800_v13 {
    unsigned char _pad_0[0x10];
    unsigned char handlerList[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32800_v13) == 0x18, "Struct_140d32800_v13 layout");
}

namespace {
// Struct_140d32800_v57: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d32800_v57 {
    unsigned char _pad_0[0xC];
    unsigned short rollOverCount;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d32800_v57) == 0xE, "Struct_140d32800_v57 layout");
}

namespace {
// Struct_140d32800_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d32800_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (low)
};
static_assert(sizeof(Struct_140d32800_unkF0) == 0x559, "Struct_140d32800_unkF0 layout");
}

namespace {
// Struct_140d32800_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d32800_o {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32800_o) == 0x20, "Struct_140d32800_o layout");
}

namespace {
// Struct_140d32800_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32800_a2 {
    unsigned int eventFlags;                 // 00  src: GUESS (medium)
    unsigned int charCode;                 // 04  src: GUESS (low)
    unsigned short keyCode;               // 08  src: GUESS (medium)
    unsigned char asciiCode;                // 0A  src: GUESS (low)
    signed char index;                  // 0B  src: GUESS (low)
    unsigned char extraArgCount;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140d32800_a2) == 0x10, "Struct_140d32800_a2 layout");
}

namespace {
// Struct_140d32800_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d32800_v6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d32800_v6) == 0xC, "Struct_140d32800_v6 layout");
}

namespace {
// Struct_140d32800_v83: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d32800_v83 {
    long long text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d32800_v83) == 0x20, "Struct_140d32800_v83 layout");
}
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GFxKeyboardState_UpdateListeners(char* self, unsigned short a2, unsigned char a3, unsigned int a4);  // 140ded770
extern "C" long long GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(long long* tablePtr, unsigned int* event);  // 140d30130
extern "C" char GFxASCharacter_InvokeEventHandlers(GFxASCharacter* self, Struct_140d2b700* environment, unsigned int* event);  // 140d35d60
extern "C" unsigned long long* GASValueProperty_delete_27890(void* self, unsigned long long* out, char** baseRef);  // 140d27890
extern "C" char GASValue_GetPropertyValue(unsigned char* self, char* environment, void* thisObject, unsigned char* result);  // 140d0cfe0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" bool GASEnvironment_IsVerboseAction(Struct_140d2b700* owner);
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" void GFxLogBase_LogAction(long long a1, const char* fmt, ...);  // 140d2b810
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void* GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" unsigned char GAS_Invoke_26750(void* a1, unsigned char* out, long long a3, long long environment, int argBase, int a6, long long methodName);  // 140d26750
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270

namespace {
// 0x20-byte script value: type byte at +0, 32-bit payload at +8 (other bytes left as retail leaves them)
struct Val {
    unsigned char type;
    unsigned char pad[7];
    int ival;
    int ival_hi;
    long long q1;
    long long q2;
};
// two weak/strong object refs with ownership flags
struct RefPair {
    char* a;
    char* b;
    unsigned char flags;
};

inline void dropRef(char* c) {
    if (c) {
        unsigned n = ((GRefCountBaseGC_323*)c)->RefCount;
        if (n & 0x3ffffff) {
            ((GRefCountBaseGC_323*)c)->RefCount = n - 1;
            GRefCountBaseGC_323_ReleaseInternal(c);
        }
    }
}
inline void destroyPair(RefPair& p) {
    if (!(p.flags & 2)) dropRef(p.a);
    p.a = 0;
    if (!(p.flags & 1)) dropRef(p.b);
}
inline void pushVal(char* v5, int v) {
    long long* sp = (long long*)&((Struct_pushVal_a0*)v5)->unk10[0];
    Val val;
    val.type = 4;
    val.ival = v;
    long long cur = *sp + 0x20;
    *sp = cur;
    if ((unsigned long long)cur >= ((Struct_pushVal_a0*)v5)->unk20) {
        GASPagedStack_GASValue_32_PushPage(sp);
        cur = *sp;
    }
    GASValue_ctor_0b700((void*)cur, &val);
    GASValue_dtor(&val);
}
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d32800(GFxASCharacter* self, Struct_140d32800_a2* id) {
    if (self) ++self->RefCount;
    Struct_140d2b700* object = (Struct_140d2b700*)((char* (*)(char*))(*(void***)self)[0xe0 / 8])((char*)self);
    Struct_140d32800_v6* unkE8 = (Struct_140d32800_v6*)object->unkE8;
    if (unkE8) ++unkE8->refCount;
    unsigned int evt = *(unsigned int*)id;
    if (((evt - 0x40) & 0xFFFFFFBF) == 0) {
        char* movieRoot = GASEnvironment_GetMovieRoot((char*)object);
        if (movieRoot) {
            int idx = id->index;
            char* keyboardSlot = ((unsigned)idx >= 4) ? 0 : (char*)&((Struct_140d32800_movieRoot_el*)((Struct_140d32800_movieRoot_h*)movieRoot)->keyboardStates)[(long long)idx];
            GFxKeyboardState_UpdateListeners(keyboardSlot, id->keyCode, id->asciiCode, id->charCode);
        }
    }
    evt = *(unsigned int*)id;
    int index = 0;
    Val eventVal;
    eventVal.type = 0;
    unsigned int event[4];
    if (((evt - 0x40) & 0xFFFFFFBF) != 0) {
        event[0] = ((unsigned int*)id)[0];
        event[1] = ((unsigned int*)id)[1];
        event[2] = ((unsigned int*)id)[2];
        event[3] = ((unsigned int*)id)[3];
    } else {
        event[0] = evt;
        event[1] = 0;
        event[2] = 0xff000000;
        ((Struct_140d32800_v57*)event)->rollOverCount = 0;
    }
    long long idx2 = GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex((long long*)&self->EventHandlers, event);
    Struct_140d32800_v13* eventHandler = (Struct_140d32800_v13*)((idx2 < 0) ? 0 : (char*)&((Struct_140d32800_EventHandlers_el*)self->EventHandlers)[idx2].handlers[0]);
    char* handlerList = eventHandler ? (char*)&eventHandler->handlerList : 0;
    if (handlerList && !id->extraArgCount) {
        GFxASCharacter_InvokeEventHandlers(self, object, (unsigned int*)id);
        index = 1;
    }
    Struct_140d32800_v83* handlerName;
    GASValueProperty_delete_27890(id, (unsigned long long*)&handlerName, (char**)&object->stringContext);
    Struct_140d32800_v83* obj83 = handlerName;
    if (obj83->length != 0 &&
        ((char (*)(void*, void*, void*, void*))((void**)self->objectInterface)[0x58 / 8])(&self->objectInterface, &object->stringContext, &handlerName, &eventVal)) {
        if (eventVal.type == 9) {
            Val propVal;
            propVal.type = 0;
            GASValue_GetPropertyValue((unsigned char*)&eventVal, (char*)object, &self->objectInterface, (unsigned char*)&propVal);
            GASValue_assign((unsigned char*)&eventVal, (unsigned char*)&propVal);
            GASValue_dtor(&propVal);
        }
        if (eventVal.type != 1) {
            unsigned char c = id->extraArgCount;
            if (((Struct_140d32800_unkF0*)object->stringContext)->gfxExtensions == 1) {
                bool ok = true;
                if (c) {
                    RefPair p;
                    GASValue_ToFunction((char*)&eventVal, (long long*)&p, object);
                    if (p.a) {
                        int r = ((int (*)(void*))(*(void***)p.a)[0x80 / 8])(p.a);
                        ok = (r >= 2);
                    }
                    destroyPair(p);
                }
                if (ok) {
                    ++index;
                    int keyboardIndex = 1;
                    if (GASEnvironment_IsVerboseAction(object)) {
                        Struct_140d32800_o* o = (Struct_140d32800_o*)self->pNameHandle;
                        if (!o) o = (Struct_140d32800_o*)GFxASCharacter_CreateCharacterHandle(self);
                        long long x = *(long long*)o->namePath;
                        RefPair p;
                        long long* r = GASValue_ToFunction((char*)&eventVal, (long long*)&p, object);
                        GFxLogBase_LogAction((long long)object, "\n!!! ExecuteEvent started '%s' = %p for %s\n", handlerName->text, *r, x);
                        destroyPair(p);
                    }
                    char* unk10 = (char*)&object->stackTop;
                    pushVal((char*)object, id->asciiCode);
                    unsigned int e = *(unsigned int*)id;
                    bool group1 = (e == 0x2000 || e == 0x4000 || e == 0x8000 || e == 0x10000 || e == 0x400000 || e == 0x800000);
                    bool group2 = (e == 0x400 || e == 0x800 || e == 0x80000 || e == 0x100000);
                    if (group1) {
                        pushVal((char*)object, id->extraArgCount);
                        keyboardIndex = 2;
                    } else if (group2) {
                        if (id->keyCode == 0)
                            pushVal((char*)object, 0);
                        else
                            pushVal((char*)object, -1);
                        keyboardIndex = 2;
                    }
                    pushVal((char*)object, id->index);
                    int remaining = keyboardIndex + 1;
                    GAS_Invoke_26750(&eventVal, 0, (long long)&self->objectInterface, (long long)object, remaining,
                                     (int)(((long long)object->stackTop - (long long)object->stackPageStart) >> 5) + -0x20 +
                                         (int)(object->unk38 << 5),
                                     handlerName->text);
                    do {
                        GASValue_dtor(*(void**)unk10);
                        *(long long*)unk10 -= 0x20;
                        if ((unsigned long long)object->stackTop < (unsigned long long)object->stackPageStart) GASPagedStack_GASValue_32_PopPage(&object->stackTop);
                        --remaining;
                    } while (remaining);
                    if (GASEnvironment_IsVerboseAction(object)) {
                        Struct_140d32800_o* o = (Struct_140d32800_o*)self->pNameHandle;
                        if (!o) o = (Struct_140d32800_o*)GFxASCharacter_CreateCharacterHandle(self);
                        long long x = *(long long*)o->namePath;
                        RefPair p;
                        long long* r = GASValue_ToFunction((char*)&eventVal, (long long*)&p, object);
                        GFxLogBase_LogAction((long long)object, "!!! ExecuteEvent finished '%s' = %p for %s\n\n", handlerName->text, *r, x);
                        destroyPair(p);
                    }
                }
            } else if (!c) {
                ++index;
                if (GASEnvironment_IsVerboseAction(object)) {
                    Struct_140d32800_o* o = (Struct_140d32800_o*)self->pNameHandle;
                    if (!o) o = (Struct_140d32800_o*)GFxASCharacter_CreateCharacterHandle(self);
                    long long x = *(long long*)o->namePath;
                    RefPair p;
                    long long* r = GASValue_ToFunction((char*)&eventVal, (long long*)&p, object);
                    GFxLogBase_LogAction((long long)object, "\n!!! ExecuteEvent started '%s' = %p for %s\n", handlerName->text, *r, x);
                    destroyPair(p);
                }
                GAS_Invoke_26750(&eventVal, 0, (long long)&self->objectInterface, (long long)object, 0,
                                 (int)(((long long)object->stackTop - (long long)object->stackPageStart) >> 5) +
                                     (int)((object->unk38 << 5) - 0x1f),
                                 0);
                if (GASEnvironment_IsVerboseAction(object)) {
                    Struct_140d32800_o* o = (Struct_140d32800_o*)self->pNameHandle;
                    if (!o) o = (Struct_140d32800_o*)GFxASCharacter_CreateCharacterHandle(self);
                    long long x = *(long long*)o->namePath;
                    RefPair p;
                    long long* r = GASValue_ToFunction((char*)&eventVal, (long long*)&p, object);
                    GFxLogBase_LogAction((long long)object, "!!! ExecuteEvent finished '%s' = %p for %s\n\n", handlerName->text, *r, x);
                    destroyPair(p);
                }
            }
        }
    }
    if (--obj83->refCount == 0) GASStringNode_ReleaseNode(obj83);
    GASValue_dtor(&eventVal);
    if (unkE8) GRefCountNTSImpl_Release(unkE8);
    GRefCountNTSImpl_Release(self);
    return (unsigned int)(bool)(index != 0);
}
