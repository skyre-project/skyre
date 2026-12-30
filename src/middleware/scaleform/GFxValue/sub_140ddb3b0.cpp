// name: GFxButtonCharacter::SetStandardMember  // src: SCALEFORM_SDK (slot of a matched vtable 0.500, 3 matched callees agree; declared bool GFxButtonCharacter::SetStandardMember(GFxASCharacter::StandardMember,GASValue const &,bool))
// sub_140ddb3b0: GFx display object member setter (watch trigger, tabEnabled, scale9Grid)
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include "types/GFxButtonCharacter.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ddb3b0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ddb3b0_a1 {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140ddb3b0_xf0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ddb3b0_xf0 {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (medium)
};
}

namespace {
// Struct_140ddb3b0_env2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddb3b0_env2 {
    unsigned char _pad_0[0xF8];
    unsigned char swfVersion;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb3b0_env2) == 0xF9, "Struct_140ddb3b0_env2 layout");
}

namespace {
// Struct_140ddb3b0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddb3b0_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb3b0_r) == 0x25E4, "Struct_140ddb3b0_r layout");
}

namespace {
// Struct_140ddb3b0_strNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb3b0_strNode {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb3b0_strNode) == 0x14, "Struct_140ddb3b0_strNode layout");
}

namespace {
// Struct_140ddb3b0_env: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb3b0_env {
    unsigned char _pad_0[0xF0];
    char* movieRoot;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddb3b0_env) == 0xF8, "Struct_140ddb3b0_env layout");
}

namespace {
// Struct_140ddb3b0_movieRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb3b0_movieRoot {
    unsigned char _pad_0[0x4F8];
    char* pool;  // 4F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddb3b0_movieRoot) == 0x500, "Struct_140ddb3b0_movieRoot layout");
}

namespace {
// Struct_140ddb3b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb3b0_node {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb3b0_node) == 0x18, "Struct_140ddb3b0_node layout");
}

namespace {
// Struct_140ddb3b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb3b0_obj {
    unsigned char _pad_0[0x20];
    long long objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddb3b0_obj) == 0x28, "Struct_140ddb3b0_obj layout");
}

struct Obj;

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" unsigned char GASObject_InvokeWatchpoint(long long* self, char* environment, long long* prop, char* newVal, char* resultVal);  // 140d135f0
extern "C" bool GFxASCharacter_SetStandardMember(void* character, int propNum, char* a3, bool a4);  // 140d388f0
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" void* GASButtonObject_ctor(GFxButtonCharacter* self);  // 140dd7ef0

extern "C" const char* DAT_1420cd0b0[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct GFxVal {
    char data[32];
};

struct DoubleRect {
    double x1;
    double y1;
    double x2;
    double y2;
};

struct FloatRect {
    float x1;
    float y1;
    float x2;
    float y2;
};

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140ddb3b0(GFxButtonCharacter* buttonCharacter /* src: GUESS (low) */, int memberIndex /* src: GUESS (low) */, GASValue* src /* src: GUESS (medium) */, bool allowSet /* src: GUESS (low) */) {
    int64_t idx = memberIndex;
    GFxVal val;
    GASValue_ctor_0b700(val.data, (char*)src);

    Struct_140ddb3b0_env* env = (Struct_140ddb3b0_env*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetASEnvironment_1C)((char*)buttonCharacter);
    if ((int)idx > 0x15 && env && GASButtonObject_ctor(buttonCharacter)) {
        long long* stateObject = (long long*)buttonCharacter->scriptObject;
        if (stateObject[0xb]) {
            GFxVal newVal;
            newVal.data[0] = 0;
            const char* name = GFxASCharacter_MemberTable[idx * 2];
            size_t len = strlen(name);
            Struct_140ddb3b0_movieRoot* movieRoot = (Struct_140ddb3b0_movieRoot*)env->movieRoot;
            char* pool = movieRoot->pool;
            Struct_140ddb3b0_strNode* strNode = (Struct_140ddb3b0_strNode*)GASStringManager_CreateConstStringNode(pool, name, len, 0);
            ++strNode->refCount;
            unsigned char changed = GASObject_InvokeWatchpoint(stateObject, (char*)env, (long long*)&strNode, val.data, newVal.data);
            Struct_140ddb3b0_node* node = (Struct_140ddb3b0_node*)strNode;
            if ((*(int32_t*)&node->refCount)-- == 1) {
                GASStringNode_ReleaseNode((Obj*)node);
            }
            if (changed) {
                GASValue_assign((unsigned char*)val.data, (unsigned char*)newVal.data);
            }
            GASValue_dtor(newVal.data);
        }
    }

    bool result;
    if (GFxASCharacter_SetStandardMember(buttonCharacter, idx, val.data, allowSet)) {
        result = true;
    } else if ((int)idx == 0x24) {
        Struct_140ddb3b0_env2* env2 = (Struct_140ddb3b0_env2*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetASEnvironment_1C)((char*)buttonCharacter);
        if (env2->swfVersion < 8u) {
            result = false;
        } else {
            long long* env3 = ((long long* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetASEnvironment_1C)((char*)buttonCharacter);
            Struct_140ddb3b0_obj* obj = (Struct_140ddb3b0_obj*)GASValue_ToObject(val.data, env3);
            if (obj && (*(unsigned int (**)(long long))(obj->objectInterface + 0x10))((long long)&obj->objectInterface) == 0x11) {
                DoubleRect drect = {0.0, 0.0, 0.0, 0.0};
                GASRectangleObject_GetProperties_a8cf0((char*)obj, (char*)env3, &drect.x1);
                FloatRect* grid = (FloatRect*)buttonCharacter->scaleGrid;
                FloatRect* dst = grid;
                FloatRect frect;
                frect.x1 = (float)drect.x1 * 20.0f;
                frect.y1 = (float)drect.y1 * 20.0f;
                frect.x2 = (float)(drect.x2 - drect.x1) * 20.0f;
                frect.y2 = (float)(drect.y2 - drect.y1) * 20.0f;
                if (!grid) {
                    int tag = 0x108;
                    dst = (FloatRect*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (char*)buttonCharacter, 0x10, &tag);
                    buttonCharacter->scaleGrid = dst;
                }
                *dst = frect;
                buttonCharacter->Flags |= 1u;
                Struct_140ddb3b0_r* r = (Struct_140ddb3b0_r*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)((char*)buttonCharacter);
                r->flags |= 0x400u;
                if (!grid) {
                    ((void (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->PropagateScale9GridExists)((char*)buttonCharacter);
                }
                result = true;
            } else {
                FloatRect* grid = (FloatRect*)buttonCharacter->scaleGrid;
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, grid);
                buttonCharacter->scaleGrid = nullptr;
                buttonCharacter->Flags &= (uint16_t)~1u;
                Struct_140ddb3b0_r* r = (Struct_140ddb3b0_r*)((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetMovieRoot)((char*)buttonCharacter);
                r->flags |= 0x400u;
                if (grid) {
                    ((void (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->PropagateScale9GridExists)((char*)buttonCharacter);
                }
                result = true;
            }
        }
    } else if ((int)idx == 0x45 && *(uint8_t*)&((Struct_140ddb3b0_xf0*)(((Struct_140ddb3b0_a1*)(((char* (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetASEnvironment_1C)((char*)buttonCharacter)))->globalContext))->gfxExtensions == 1) {
        long long env2 = ((long long (*)(char*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->GetASEnvironment_1C)((char*)buttonCharacter);
        bool b = GASValue_ToBool(val.data, env2);
        uint32_t flags = *(uint32_t*)&buttonCharacter->stateFlags;
        if (b) {
            flags |= 0x800u;
        } else {
            flags &= ~0x800u;
        }
        *(uint32_t*)&buttonCharacter->stateFlags = flags;
        result = true;
    } else {
        result = false;
    }

    GASValue_dtor(val.data);
    return (unsigned int)(bool)(result);
}
