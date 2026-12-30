// name: GASColorMatrixFilterObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.778, 5 matched callees agree; declared bool GASColorMatrixFilterObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140de5630: Scaleform GFx filter ActionScript object GetMember implementation
#include "types/GASEnvironment.h"
#include "types/GVClass_141a2c670.h"
#include "types/GVClass_141a3af48.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_140de5630_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de5630_self {
    unsigned char _pad_0[0x94];
    unsigned char colorMatrix[0x4];  // 94  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de5630_self) == 0x98, "Struct_140de5630_self layout");
}

namespace {
// Struct_140de5630_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5630_val {
    unsigned char _pad_0[0x8];
    unsigned int bval;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de5630_val) == 0xC, "Struct_140de5630_val layout");
}

namespace {
// Struct_140de5630_sc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de5630_sc {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (low)
};
static_assert(sizeof(Struct_140de5630_sc) == 0x528, "Struct_140de5630_sc layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aaf0(char* self, GASEnvironment* environment);  // 140d6aaf0
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860

namespace {
struct GASValue {
    unsigned char type;
    unsigned char pad[7];
    union {
        double num;
        unsigned int uint_val;
        bool bool_val;
    };
    unsigned char tail[16];
};
}  // namespace

extern "C" bool sub_140de5630(GVClass_141a3af48* self, GASEnvironment* env, const char*** propName, Struct_140de5630_val* val) {
    const char* name = **propName;
    if (strcmp(name, "matrix") == 0) {
        unsigned int indices[20];
        indices[0] = 0;
        indices[1] = 1;
        indices[2] = 2;
        indices[3] = 3;
        indices[4] = 16;
        indices[5] = 4;
        indices[6] = 5;
        indices[7] = 6;
        indices[8] = 7;
        indices[9] = 17;
        indices[10] = 8;
        indices[11] = 9;
        indices[12] = 10;
        indices[13] = 11;
        indices[14] = 18;
        indices[15] = 12;
        indices[16] = 13;
        indices[17] = 14;
        indices[18] = 15;
        indices[19] = 19;

        Struct_140de5630_sc* sc = (Struct_140de5630_sc*)(*(int64_t*)&env->StringContext_pContext);
        void* heap = sc->heap;
        char* mem = (*(char* (**)(void*, size_t, size_t))(*(char**)heap + 0x50))(heap, 0x98, 0);
        GVClass_141a2c670* arr = (GVClass_141a2c670*)(mem ? (char*)GASArrayObject_ctor_6aaf0(mem, env) : nullptr);

        GASArrayObject_Resize((char*)arr, 20);
        for (int i = 0; i < 20; ++i) {
            GASValue elem;
            double v = ((float*)(((Struct_140de5630_self*)self)->colorMatrix))[indices[i]];
            elem.type = 3;
            elem.num = v;
            GASArrayObject_SetElement((char*)arr, i, (unsigned char*)&elem);
            GASValue_dtor((char*)&elem);
        }

        GASValue_SetAsObject((char*)val, (char*)arr);
        if (arr) {
            int rc = arr->refCount;
            if ((rc & 0x3FFFFFF) != 0) {
                arr->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)arr);
            }
        }
        return true;
    }

    if (strcmp(name, "blurX") == 0) {
        float bx = self->unk54;
        if (*(unsigned char*)val >= 5u)
            GASValue_DropRefs((unsigned char*)val);
        *(unsigned char*)val = 3;
        *(double*)&val->bval = bx;
        return true;
    }

    if (strcmp(name, "blurY") == 0) {
        GASValue_SetNumber((unsigned char*)val, self->unk58);
        return true;
    }

    if (strcmp(name, "color") == 0) {
        unsigned int c = self->unk68;
        if (*(unsigned char*)val >= 5u)
            GASValue_DropRefs((unsigned char*)val);
        *(unsigned char*)val = 4;
        val->bval = c & 0xFFFFFF;
        return true;
    }

    unsigned char bval;
    if (strcmp(name, "inner") == 0) {
        bval = (self->unk50 >> 9) & 1;
        GASValue_DropRefs((unsigned char*)val);
        *(unsigned char*)val = 2;
        *(unsigned char*)&val->bval = bval;
        return true;
    }

    if (strcmp(**propName, "knockout") == 0) {
        bval = (self->unk48 >> 5) & 1;
        GASValue_DropRefs((unsigned char*)val);
        *(unsigned char*)val = 2;
        *(unsigned char*)&val->bval = bval;
        return true;
    }

    if (strcmp(name, "quality") == 0) {
        unsigned int q = self->unk5C;
        if (*(unsigned char*)val >= 5u)
            GASValue_DropRefs((unsigned char*)val);
        *(unsigned char*)val = 4;
        val->bval = q;
        return true;
    }

    if (strcmp(name, "strength") == 0) {
        GASValue_SetNumber((unsigned char*)val, self->unk70);
        return true;
    }

    return ((bool (*)(char*, char*, const char***, unsigned char*))GASObjectInterface_GetMember)((char*)self, (char*)env, propName, (unsigned char*)val);
}
