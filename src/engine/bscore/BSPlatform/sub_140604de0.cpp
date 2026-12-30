// name: InitCreationClubEntry  // src: GUESS (confidence: high) (static setup calls it with plugin file name, title and per-platform ids such as CSV1CC_5668; fills one table row)
// Initializes a 0x78-byte record: three sub-objects, two string slots, and three (int,int,string) pairs; returns this.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140604de0_objA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140604de0_objA;

// Opaque_140604de0_objB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140604de0_objB;

// Opaque_140604de0_objC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140604de0_objC;

namespace {
// Struct_140604de0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140604de0_self {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x10];          // 18
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char unk58[0x10];          // 58
    unsigned char unk68[0x10];          // 68
    unsigned long long firstName;           // 78  src: GUESS (medium)
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0x4];
    unsigned long long secondName;           // 88  src: GUESS (medium)
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140604de0_self) == 0x98, "Struct_140604de0_self layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

namespace {
struct Tmp {
    int x;
    int y;
    const char* s0;
    char gap[8];
    const char* s1;
    unsigned len1[2];  // 0x28 object: {ids; BSString @+8; BSString @+0x18} - sub_14125ac80 writes to +0x24
    ~Tmp() { BSPlatform_ContentId_dtor(this); }
};
}

// Returns self. Three (int,int,str,str) entries are read from objA/objB/objC into the record.
extern "C" char* sub_140604de0(Struct_140604de0_self* self /* src: GUESS (medium) */, const char* nameA /* src: GUESS (low) */, const char* nameB /* src: GUESS (low) */, Opaque_140604de0_objA* objA /* src: GUESS (low) */, int extra5 /* src: GUESS (low) */, int extra6 /* src: GUESS (low) */, Opaque_140604de0_objB* objB /* src: GUESS (low) */, int extra8 /* src: GUESS (low) */, int extra9 /* src: GUESS (low) */, Opaque_140604de0_objC* objC /* src: GUESS (low) */) {
    Tmp tmp;  // src: GUESS (low) scratch record filled by sub_14125ac30
    const char* def = str_Empty_19;  // src: GUESS (medium) fallback string when a Tmp string is null
    BSPlatform_ContentId_ctor_5ac80(self);
    BSPlatform_ContentId_ctor_5ac80(&self->unk28);
    BSPlatform_ContentId_ctor_5ac80(&self->unk50);
    self->firstName = 0;
    self->unk80 = 0;
    BSString_Set_0d710(&self->firstName, nameA, 0);
    self->secondName = 0;
    self->unk90 = 0;
    BSString_Set_0d710(&self->secondName, nameB, 0);
    BSPlatform_ContentId_ContentId_FromPath(&tmp, objA);
    self->unk00 = tmp.x;
    self->unk04 = tmp.y;
    const char* str = tmp.s0 ? tmp.s0 : def;  // src: GUESS (medium) string picked with fallback
    BSString_Set_0d710(&self->unk08, str, 0);
    str = tmp.s1 ? tmp.s1 : def;
    BSString_Set_0d710(&self->unk18, str, 0);
    BSPlatform_ContentId_dtor(&tmp);
    BSPlatform_ContentId_ContentId_FromPath(&tmp, objB);
    self->unk28 = tmp.x;
    self->unk2C = tmp.y;
    str = tmp.s0 ? tmp.s0 : def;
    BSString_Set_0d710(&self->unk30, str, 0);
    str = tmp.s1 ? tmp.s1 : def;
    BSString_Set_0d710(&self->unk40, str, 0);
    BSPlatform_ContentId_dtor(&tmp);
    BSPlatform_ContentId_ContentId_FromPath(&tmp, objC);
    self->unk50 = tmp.x;
    self->unk54 = tmp.y;
    str = tmp.s0 ? tmp.s0 : def;
    BSString_Set_0d710(&self->unk58, str, 0);
    str = tmp.s1 ? tmp.s1 : def;
    BSString_Set_0d710(&self->unk68, str, 0);
    return (char*)self;
}
