// name: GFxSprite::SetStandardMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 6 matched callees agree; declared bool GFxSprite::SetStandardMember(GFxASCharacter::StandardMember,GASValue const &,bool))
// sub_140d66ce0 -- Scaleform AS2 DisplayObject SetMember by member id (counterpart of sub_140d62090): copies the new
// Value, optionally forwards ids > 0x15 to the object's property-handler table ([this+0x318], name looked up in the
// id name table at 0x1420cd0b0), then applies the built-in properties (flag bits 0x348/0x349/0x34a/0xe8, the
// scale9 rect (0x24, twips = value * 20.0) and the 0x25 mask/clip object).  Returns whether the id was handled.
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GASRectangleObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d66ce0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d66ce0_self_b {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_DAT_1420cd0b0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DAT_1420cd0b0_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140d66ce0_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d66ce0_self {
    unsigned char _pad_0[0xF0];
    char* unkF0;                        // F0
    unsigned char version;                // F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d66ce0_xf0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d66ce0_xf0 {
    unsigned char _pad_0[0x558];
    unsigned char extensionsState;  // 558  src: GUESS (medium)
};
}

namespace {
// Struct_140d66ce0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66ce0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d66ce0_unkF0) == 0x500, "Struct_140d66ce0_unkF0 layout");
}

namespace {
// Struct_140d66ce0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_h {
    unsigned char _pad_0[0x58];
    long long watchpoints;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66ce0_h) == 0x60, "Struct_140d66ce0_h layout");
}

namespace {
// Struct_140d66ce0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_node {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66ce0_node) == 0x14, "Struct_140d66ce0_node layout");
}

namespace {
// Struct_140d66ce0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_obj {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140d66ce0_obj) == 0xA0, "Struct_140d66ce0_obj layout");
}

// GASRectangleObject in sub_140d66ce0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d66ce0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_v8 {
    unsigned char _pad_0[0xF0];
    Struct_140d66ce0_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66ce0_v8) == 0xF8, "Struct_140d66ce0_v8 layout");
}
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" unsigned char GASObject_InvokeWatchpoint(char* self, char* environment, void* prop, void* newVal, void* resultVal);  // 140d135f0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" unsigned char GFxASCharacter_SetStandardMember(char* self, int id, void* v, unsigned a4);  // 140d388f0
extern "C" bool GASValue_ToBool(void* operand, char* environment);  // 140d0dde0
extern "C" long long GASValue_ToObject(void* node, char* ctx);  // 140d0e3b0
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" GFxASCharacter* GASValue_ToASCharacter(void* v, char* x);  // 140d0dda0
extern "C" void GFxSprite_SetHitArea(GFxSprite* self, void* phitArea);  // 140d659a0

extern "C" char DAT_1420cd0b0[];  // { const char* name; int id; int pad; } [16 bytes each]
extern "C" GMemoryHeap* DAT_143275ae0;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d66ce0(GFxSprite* self, int id, GASValue* val, unsigned char setFlags /* src: GUESS (low) */) {
    alignas(8) unsigned char newVal[32];
    GASValue_ctor_0b700((char*)newVal, (char*)val);
    typedef char* (*GetRoot)(char*);
    GetRoot getRoot = (GetRoot)(*(void***)self)[0xe0 / 8];
    Struct_140d66ce0_v8* environment = (Struct_140d66ce0_v8*)getRoot((char*)self);
    if (id > 0x15 && environment) {
        Struct_140d66ce0_h* h = (Struct_140d66ce0_h*)self->ASMovieClipObj;
        if (h && h->watchpoints) {
            alignas(8) unsigned char resultVal[32];
            resultVal[0] = 0;
            const char* name = ((Struct_DAT_1420cd0b0_el*)GFxASCharacter_MemberTable)[(long long)id].unk00;
            unsigned long long len = -1;
            do
                ++len;
            while (name[len]);
            Struct_140d66ce0_node* node = (Struct_140d66ce0_node*)GASStringManager_CreateConstStringNode(environment->globalContext->unk4F8, name, len, 0);
            ++node->refCount;
            unsigned char ok = GASObject_InvokeWatchpoint((char*)self->ASMovieClipObj, (char*)environment, &node, newVal, resultVal);
            if (--node->refCount == 0)
                GASStringNode_ReleaseNode(node);
            if (ok)
                GASValue_assign(newVal, resultVal);
            GASValue_dtor(resultVal);
        }
    }
    unsigned char res = 1;
    if (!GFxASCharacter_SetStandardMember((char*)self, id, newVal, setFlags)) {
        switch (id) {
        case 4:
        case 5:
        case 0xc:
            break;
        case 0x1c: {
            bool r = GASValue_ToBool(newVal, getRoot((char*)self));
            unsigned char b = self->frameFlags;
            if (r)
                b |= 0x20;
            else
                b &= 0xdf;
            self->frameFlags = b;
            break;
        }
        case 0x21:
            if (!newVal[0] || newVal[0] == 0xa) {
                self->FocusEnabled = 0;
            } else {
                bool r = GASValue_ToBool(newVal, getRoot((char*)self));
                self->FocusEnabled = (r == 0) + 1;
            }
            break;
        case 0x22:
            if (!newVal[0] || newVal[0] == 0xa) {
                self->TabChildren = 0;
            } else {
                bool r = GASValue_ToBool(newVal, getRoot((char*)self));
                self->TabChildren = (unsigned char)((r == 0) + 1);
            }
            break;
        case 0x24: {
            if (((Struct_140d66ce0_self*)(getRoot((char*)self)))->version < 8) {
                res = 0;
                break;
            }
            char* rootEnv = getRoot((char*)self);
            GASRectangleObject* rectObject = (GASRectangleObject*)GASValue_ToObject(newVal, rootEnv);
            typedef int (*ClassIdFn)(void*);
            if (rectObject && ((ClassIdFn)((void**)rectObject->objectInterface)[0x10 / 8])(&rectObject->objectInterface) == 0x11) {
                double rect[4];
                rect[0] = rect[1] = rect[2] = rect[3] = 0;
                GASRectangleObject_GetProperties_a8cf0((char*)rectObject, rootEnv, rect);
                float* scaleGrid = (float*)self->pScale9Grid;
                float* gridBuffer = scaleGrid;
                float ps[4];
                ps[0] = (float)rect[0] * 20.0f;
                ps[1] = (float)rect[1] * 20.0f;
                ps[2] = (float)(rect[2] - rect[0]) * 20.0f;
                float heightDelta = rect[3] - rect[1];
                if (!scaleGrid) {
                    GMemoryHeap* alloc = (GMemoryHeap*)self->pRoot->pHeap;
                    gridBuffer = (float*)alloc->vtbl->Alloc_A(alloc, 0x10, 0);
                    *(void**)&self->pScale9Grid = gridBuffer;
                }
                ps[3] = heightDelta * 20.0f;
                gridBuffer[0] = ps[0];
                gridBuffer[1] = ps[1];
                gridBuffer[2] = ps[2];
                gridBuffer[3] = ps[3];
                self->Flags |= 1;
                if (!scaleGrid)
                    ((void (*)(char*))(*(void***)self)[0xa0 / 8])((char*)self);
            } else {
                void* oldGrid = self->pScale9Grid;
                ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, oldGrid);
                self->pScale9Grid = 0;
                self->Flags &= 0xfffe;
                if (oldGrid)
                    ((void (*)(char*))(*(void***)self)[0xa0 / 8])((char*)self);
            }
            self->pRoot->Flags |= 0x400;
            break;
        }
        case 0x25: {
            GFxASCharacter* obj = GASValue_ToASCharacter(newVal, getRoot((char*)self));
            typedef int (*ClassIdFn2)(void*);
            if (obj && ((ClassIdFn2)((void**)obj->objectInterface)[0x10 / 8])(&obj->objectInterface) == 2) {
                GFxSprite_SetHitArea(self, obj);
                break;
            }
            GFxSprite_SetHitArea(self, 0);
            res = 0;
            break;
        }
        case 0x45: {
            if (((Struct_140d66ce0_xf0*)(((Struct_140d66ce0_self_b*)(getRoot((char*)self)))->globalContext))->extensionsState != 1) {
                res = 0;
                break;
            }
            bool r = GASValue_ToBool(newVal, getRoot((char*)self));
            unsigned v = self->stateFlags & 0xfffff7ffu;
            if (r)
                v = self->stateFlags | 0x800u;
            self->stateFlags = v;
            break;
        }
        default:
            res = 0;
            break;
        }
    }
    GASValue_dtor(newVal);
    return (unsigned int)(unsigned char)(res);
}
