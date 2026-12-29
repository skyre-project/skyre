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
#include "global_names.h"  // global names

namespace {
// Struct_140d66ce0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d66ce0_self_b {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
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
    unsigned char unkF8;                // F8
};
}

namespace {
// Struct_140d66ce0_xf0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d66ce0_xf0 {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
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
    long long unk58;  // 58
};
static_assert(sizeof(Struct_140d66ce0_h) == 0x60, "Struct_140d66ce0_h layout");
}

namespace {
// Struct_140d66ce0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_node {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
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

namespace {
// Struct_140d66ce0_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_v33 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d66ce0_v33) == 0x28, "Struct_140d66ce0_v33 layout");
}

namespace {
// Struct_140d66ce0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66ce0_v8 {
    unsigned char _pad_0[0xF0];
    Struct_140d66ce0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140d66ce0_v8) == 0xF8, "Struct_140d66ce0_v8 layout");
}
extern "C" void* GASValue_ctor_0b700(char* p1, char* p2);  // 140d0b700
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" unsigned char GASObject_InvokeWatchpoint(char* a1, char* a2, void* a3, void* a4, void* a5);  // 140d135f0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" unsigned char GFxASCharacter_SetStandardMember(char* self, int id, void* v, unsigned a4);  // 140d388f0
extern "C" bool GASValue_ToBool(void* p1, char* p2);  // 140d0dde0
extern "C" long long GASValue_ToObject(void* node, char* ctx);  // 140d0e3b0
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* a1, char* a2, double* a3);  // 140da8cf0
extern "C" GFxASCharacter* GASValue_ToASCharacter(void* v, char* x);  // 140d0dda0
extern "C" void GFxSprite_SetHitArea(GFxSprite* a1, void* a2);  // 140d659a0

extern "C" char DAT_1420cd0b0[];  // { const char* name; int id; int pad; } [16 bytes each]
extern "C" GMemoryHeap* DAT_143275ae0;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140d66ce0(GFxSprite* self, int id, GASValue* val, unsigned char a4) {
    alignas(8) unsigned char v43[32];
    GASValue_ctor_0b700((char*)v43, (char*)val);
    typedef char* (*GetRoot)(char*);
    GetRoot getRoot = (GetRoot)(*(void***)self)[0xe0 / 8];
    Struct_140d66ce0_v8* v8 = (Struct_140d66ce0_v8*)getRoot((char*)self);
    if (id > 0x15 && v8) {
        Struct_140d66ce0_h* h = (Struct_140d66ce0_h*)self->ASMovieClipObj;
        if (h && h->unk58) {
            alignas(8) unsigned char v44[32];
            v44[0] = 0;
            const char* name = ((Struct_DAT_1420cd0b0_el*)GFxASCharacter_MemberTable)[(long long)id].unk00;
            unsigned long long len = -1;
            do
                ++len;
            while (name[len]);
            Struct_140d66ce0_node* node = (Struct_140d66ce0_node*)GASStringManager_CreateConstStringNode(v8->unkF0->unk4F8, name, len, 0);
            ++node->unk10;
            unsigned char ok = GASObject_InvokeWatchpoint((char*)self->ASMovieClipObj, (char*)v8, &node, v43, v44);
            if (--node->unk10 == 0)
                GASStringNode_ReleaseNode(node);
            if (ok)
                GASValue_assign(v43, v44);
            GASValue_dtor(v44);
        }
    }
    unsigned char res = 1;
    if (!GFxASCharacter_SetStandardMember((char*)self, id, v43, a4)) {
        switch (id) {
        case 4:
        case 5:
        case 0xc:
            break;
        case 0x1c: {
            bool r = GASValue_ToBool(v43, getRoot((char*)self));
            unsigned char b = self->unk348;
            if (r)
                b |= 0x20;
            else
                b &= 0xdf;
            self->unk348 = b;
            break;
        }
        case 0x21:
            if (!v43[0] || v43[0] == 0xa) {
                self->FocusEnabled = 0;
            } else {
                bool r = GASValue_ToBool(v43, getRoot((char*)self));
                self->FocusEnabled = (r == 0) + 1;
            }
            break;
        case 0x22:
            if (!v43[0] || v43[0] == 0xa) {
                self->TabChildren = 0;
            } else {
                bool r = GASValue_ToBool(v43, getRoot((char*)self));
                self->TabChildren = (unsigned char)((r == 0) + 1);
            }
            break;
        case 0x24: {
            if (((Struct_140d66ce0_self*)(getRoot((char*)self)))->unkF8 < 8) {
                res = 0;
                break;
            }
            char* v31 = getRoot((char*)self);
            Struct_140d66ce0_v33* v33 = (Struct_140d66ce0_v33*)GASValue_ToObject(v43, v31);
            typedef int (*ClassIdFn)(void*);
            if (v33 && ((ClassIdFn)((void**)v33->unk20)[0x10 / 8])(&v33->unk20) == 0x11) {
                double rect[4];
                rect[0] = rect[1] = rect[2] = rect[3] = 0;
                GASRectangleObject_GetProperties_a8cf0((char*)v33, v31, rect);
                float* v34 = (float*)self->pScale9Grid;
                float* v35 = v34;
                float ps[4];
                ps[0] = (float)rect[0] * 20.0f;
                ps[1] = (float)rect[1] * 20.0f;
                ps[2] = (float)(rect[2] - rect[0]) * 20.0f;
                float v40 = rect[3] - rect[1];
                if (!v34) {
                    GMemoryHeap* alloc = (GMemoryHeap*)self->pRoot->pHeap;
                    v35 = (float*)alloc->vtbl->Alloc_A(alloc, 0x10, 0);
                    *(void**)&self->pScale9Grid = v35;
                }
                ps[3] = v40 * 20.0f;
                v35[0] = ps[0];
                v35[1] = ps[1];
                v35[2] = ps[2];
                v35[3] = ps[3];
                self->Flags |= 1;
                if (!v34)
                    ((void (*)(char*))(*(void***)self)[0xa0 / 8])((char*)self);
            } else {
                void* v41 = self->pScale9Grid;
                ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, v41);
                self->pScale9Grid = 0;
                self->Flags &= 0xfffe;
                if (v41)
                    ((void (*)(char*))(*(void***)self)[0xa0 / 8])((char*)self);
            }
            self->pRoot->Flags |= 0x400;
            break;
        }
        case 0x25: {
            GFxASCharacter* obj = GASValue_ToASCharacter(v43, getRoot((char*)self));
            typedef int (*ClassIdFn2)(void*);
            if (obj && ((ClassIdFn2)((void**)obj->unk98)[0x10 / 8])(&obj->unk98) == 2) {
                GFxSprite_SetHitArea(self, obj);
                break;
            }
            GFxSprite_SetHitArea(self, 0);
            res = 0;
            break;
        }
        case 0x45: {
            if (((Struct_140d66ce0_xf0*)(((Struct_140d66ce0_self_b*)(getRoot((char*)self)))->unkF0))->unk558 != 1) {
                res = 0;
                break;
            }
            bool r = GASValue_ToBool(v43, getRoot((char*)self));
            unsigned v = self->unkE8 & 0xfffff7ffu;
            if (r)
                v = self->unkE8 | 0x800u;
            self->unkE8 = v;
            break;
        }
        default:
            res = 0;
            break;
        }
    }
    GASValue_dtor(v43);
    return (unsigned int)(unsigned char)(res);
}
