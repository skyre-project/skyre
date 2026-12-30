// name: GASKeyCtorFunction::GASKeyCtorFunction  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.766, 2 matched callees agree; declared GASKeyCtorFunction::GASKeyCtorFunction(GASStringContext *,GFxMovieRoot *))
// sub_140dbe490 -- Scaleform GFx Key-object constructor: base ctor, sets vtables (+0, +0x20, +0x70), zeroes the
// 0x138 area, then registers the 17 named virtual-key constants (BACKSPACE..UP) as {type 4, int code} members via
// vtable slot 0x50 of the sub-object at +0x20, then finishes the AS object and hooks the base at +0x70.
#include "types/GFxMovieRoot.h"
#include "types/GVClass_141a358b0.h"

namespace {
// Struct_addKey_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_addKey_a2 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
}

namespace {
// Struct_addKey_v47: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_addKey_v47 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dbe490_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbe490_a1 {
    unsigned char _pad_0[0x8C];
    unsigned char unk8C[0x18];          // 8C  src: SHAPE (embedded object: address only)
    unsigned char unkA4[0x18];          // A4  src: SHAPE (embedded object: address only)
    unsigned char unkBC[0x18];          // BC  src: SHAPE (embedded object: address only)
    unsigned char unkD4[0x18];          // D4  src: SHAPE (embedded object: address only)
    unsigned char unkEC[0x18];          // EC  src: SHAPE (embedded object: address only)
    unsigned char unk104[0x18];         // 104  src: SHAPE (embedded object: address only)
    unsigned char unk11C[0x4];          // 11C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbe490_a1) == 0x120, "Struct_140dbe490_a1 layout");
}
extern "C" void GASCFunctionObject_ctor_16080(char* self, void** str, void* fn);  // 140d16080
extern "C" char GASKeyCtorFunction_GlobalCtor(char* stateObject);  // 140dbf350
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(void** stringContext, char* sub20);  // 140db95c0
extern "C" long long GASStringManager_CreateConstStringNode(void* strMgr, const char* s, unsigned long long, int flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* v);  // 140d0be30
extern "C" void GASNameFunction_AddConstMembers(char* sub20, void** ctx, void* tbl, int flags);  // 140d1d920
extern "C" void GFxMovieRoot_SetKeyboardListener(void* self, char* sub70);  // 140d52040

extern "C" char vtbl_141a358b0[];
extern "C" char vtbl_141a35938[];
extern "C" char vtbl_141a359e0[];
extern "C" char DAT_141a354c0[];

struct KeyVal {
    unsigned char type;
    unsigned char pad[7];
    int val;
};

__forceinline static void addKey(char* self, void** a2, const char* name, unsigned len, int code) {
    KeyVal v44;
    char v46;
    long long v47;
    void* mgr = ((Struct_addKey_a2*)(*(char**)a2))->unk4F8;
    v44.type = 4;
    v44.val = code;
    v46 = 0;
    v47 = GASStringManager_CreateConstStringNode(mgr, name, len, 0);
    ++((Struct_addKey_v47*)v47)->unk10;
    typedef void (*Fn)(char*, void**, long long*, KeyVal*, char*);
    (*(Fn*)(*(char**)&((GVClass_141a358b0*)self)->unk20 + 0x50))((char*)&((GVClass_141a358b0*)self)->unk20, a2, &v47, &v44, &v46);
    if (--((Struct_addKey_v47*)v47)->unk10 == 0)
        GASStringNode_ReleaseNode((void*)v47);
    GASValue_dtor(&v44);
}

extern "C" GVClass_141a358b0* sub_140dbe490(GVClass_141a358b0* self, void** stringContext, GFxMovieRoot* proot /* src: LE_MAP */) {
    GASCFunctionObject_ctor_16080((char*)self, stringContext, (void*)GASKeyCtorFunction_GlobalCtor);
    *(char**)self = vtbl_141a358b0;
    self->unk20 = vtbl_141a35938;
    self->unk70 = vtbl_141a359e0;
    self->unk78 = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    *(long long*)((Struct_140dbe490_a1*)self)->unk8C = 0;
    self->unk94 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    *(long long*)((Struct_140dbe490_a1*)self)->unkA4 = 0;
    self->unkAC = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    *(long long*)((Struct_140dbe490_a1*)self)->unkBC = 0;
    self->unkC4 = 0;
    self->unkC8 = 0;
    self->unkD0 = 0;
    *(long long*)((Struct_140dbe490_a1*)self)->unkD4 = 0;
    self->unkDC = 0;
    self->unkE0 = 0;
    self->unkE8 = 0;
    *(long long*)((Struct_140dbe490_a1*)self)->unkEC = 0;
    self->unkF4 = 0;
    self->unkF8 = 0;
    self->unk100 = 0;
    *(long long*)((Struct_140dbe490_a1*)self)->unk104 = 0;
    self->unk10C = 0;
    self->unk110 = 0;
    self->unk118 = 0;
    *(long long*)&self->unk11C = 0;
    self->unk124 = 0;
    self->unk128 = 0;
    self->unk130 = 0;
    self->unk134 = 0;
    self->unk138 = proot;
    GASAsBroadcaster_InitializeInstance_b95c0(stringContext, (char*)&self->unk20);
    addKey((char*)self, stringContext, "BACKSPACE", 9, 8);
    addKey((char*)self, stringContext, "CAPSLOCK", 8, 0x14);
    addKey((char*)self, stringContext, "CONTROL", 7, 0x11);
    addKey((char*)self, stringContext, "DELETEKEY", 9, 0x2e);
    addKey((char*)self, stringContext, "DOWN", 4, 0x28);
    addKey((char*)self, stringContext, "END", 3, 0x23);
    addKey((char*)self, stringContext, "ENTER", 5, 0xd);
    addKey((char*)self, stringContext, "ESCAPE", 6, 0x1b);
    addKey((char*)self, stringContext, "HOME", 4, 0x24);
    addKey((char*)self, stringContext, "INSERT", 6, 0x2d);
    addKey((char*)self, stringContext, "LEFT", 4, 0x25);
    addKey((char*)self, stringContext, "PGDN", 4, 0x22);
    addKey((char*)self, stringContext, "PGUP", 4, 0x21);
    addKey((char*)self, stringContext, "RIGHT", 5, 0x27);
    addKey((char*)self, stringContext, "SHIFT", 5, 0x10);
    addKey((char*)self, stringContext, "SPACE", 5, 0x20);
    addKey((char*)self, stringContext, "TAB", 3, 9);
    addKey((char*)self, stringContext, "UP", 2, 0x26);
    GASNameFunction_AddConstMembers((char*)&self->unk20, stringContext, DAT_141a354c0, 0);
    GFxMovieRoot_SetKeyboardListener(proot, (char*)&self->unk70);
    return self;
}
