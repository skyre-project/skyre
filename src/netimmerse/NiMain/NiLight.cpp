// NiLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLight.h
#include "types/NiBinaryStream.h"
#include "types/NiAVObject.h"
#include "types/NiLight.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140eece70_pDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eece70_pDest {
    unsigned char _pad_0[0x110];
    double unk110;                      // 110
    unsigned int unk118;                // 118
    unsigned char unk11C[0x8];          // 11C  src: SHAPE (embedded object: address only)
    unsigned int unk124;                // 124
    double unk128;                      // 128
    unsigned int unk130;                // 130
    unsigned int unk134;                // 134
};
static_assert(sizeof(Struct_140eece70_pDest) == 0x138, "Struct_140eece70_pDest layout");
}
extern "C" long long NiColor_LoadBinary(void*, NiStream*);  // 140ef2f10
extern "C" void NiColor_SaveBinary(void*, NiStream*);  // 140ef2fd0
extern "C" char NiAVObject_IsEqual(NiAVObject*, NiObject*);  // 140ee0810
extern "C" char vtbl_141a47ce0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140eece70  name: NiLight::CopyMembers  // src: FO4_PDB (NiLight::CopyMembers, grow rv6 G1)
// sub_140eece70: call sub_140ee04d0(src,dst,ctx), then copy fields +0x134,+0x110,+0x118,+0x11c,+0x124,+0x128,+0x130 from src to dst
unsigned int NiLight::CopyMembers(char* pDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140eece70);
    this->NiAVObject::CopyMembers((NiAVObject*)pDest, kCloning);
    ((Struct_140eece70_pDest*)pDest)->unk134 = *(unsigned int*)&this->fade;
    ((Struct_140eece70_pDest*)pDest)->unk110 = *(double*)&this->ambient.red;
    ((Struct_140eece70_pDest*)pDest)->unk118 = *(unsigned int*)&this->ambient.blue;
    *(double*)((Struct_140eece70_pDest*)pDest)->unk11C = *(double*)&this->diffuse.red;
    ((Struct_140eece70_pDest*)pDest)->unk124 = *(unsigned int*)&this->diffuse.blue;
    ((Struct_140eece70_pDest*)pDest)->unk128 = *(double*)&this->radius.x;
    unsigned int copied130 = *(unsigned int*)&this->radius.z;  // src: GUESS (low)
    ((Struct_140eece70_pDest*)pDest)->unk130 = copied130;
    return copied130;  // src: GUESS (low)
}

// sub_140eecf00  name: NiLight::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140eecf00 -- NiLight-family stream load: base load sub_140ee05a0, read the dword at +0x134 through the
// stream's read callback (stream->+0x298 object, fn at +0x10, accumulates byte count into its +8), then
// three 12-byte colour loads (+0x110/+0x11c/+0x128) via sub_140ef2f10 (last one tail-called).
void NiLight::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140eecf00);
    this->NiAVObject::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (input NiBinaryStream object, read via its callback table)
    int readSize = 4;  // src: GUESS (low) (byte count passed by pointer to the read callback)
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(char*, void*, int, int*, int))binStream->_readFn)((char*)binStream, &this->fade, 4, &readSize, 1);
    NiColor_LoadBinary(&this->ambient, stream);
    NiColor_LoadBinary(&this->diffuse, stream);
    return (void)(NiColor_LoadBinary(&this->radius, stream));
}

// sub_140eecfb0  name: NiLight::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140eecfb0 -- NiLight-family stream save: base save sub_140ee0750, write the dword at +0x134 through the
// stream's write callback (stream->+0x2a0 object, fn at +0x18, accumulates byte count into its +8), then
// three 12-byte colour saves (+0x110/+0x11c/+0x128) via sub_140ef2fd0 (last one tail-called).
void NiLight::SaveBinary(NiStream* stream) {
    SKD_FN(140eecfb0);
    this->NiAVObject::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium) (binary output stream from +0x2a0)
    int count = 4;  // src: GUESS (low) (byte size passed by pointer to write callback)
    *(int*)&oStr->_absoluteCurrentPos += ((int (*)(char*, void*, int, int*, int))oStr->_writeFn)((char*)oStr, &this->fade, 4, &count, 1);
    NiColor_SaveBinary(&this->ambient, stream);
    NiColor_SaveBinary(&this->diffuse, stream);
    NiColor_SaveBinary(&this->radius, stream);
}

// sub_140eed040  name: NiLight::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140eed040 -- NiLight-family equality: base compare sub_140ee0810, then the ten floats at
// +0x134 and +0x110..+0x130 must all be equal.
bool NiLight::IsEqual(NiObject* object) {
    SKD_FN(140eed040);
    return NiAVObject_IsEqual(this, object) && this->fade == ((float*)object)[0x4D] && this->ambient.red == ((float*)object)[0x44] && this->ambient.green == ((float*)object)[0x45] && this->ambient.blue == ((float*)object)[0x46] && this->diffuse.red == ((float*)object)[0x47] && this->diffuse.green == ((float*)object)[0x48] && this->diffuse.blue == ((float*)object)[0x49] && this->radius.x == ((float*)object)[0x4A] && this->radius.y == ((float*)object)[0x4B] && this->radius.z == ((float*)object)[0x4C];
}

// sub_140eed140  name: NiLight::NiLight  // src: FO4_PDB (NiLight::NiLight, name bridge: our GUESS name, sim 0.75, call graph consistent)
// sub_140eed140 -- NiLight ctor: base ctor sub_140ee10b0((NiAVObject*)this); vptr = vtbl_141a47ce0; clears the light-color block (+0x110..+0x138) and sets the
// ten floats at +0x110..+0x134 to 1.0f (ambient/diffuse/specular defaults).
NiLight* NiLight::Construct() {
    SKD_FN(140eed140);
    this->NiAVObject::Construct_140ee10b0();
    (*(void**)this) = vtbl_141a47ce0;
    *(unsigned long long*)&this->ambient.red = 0;
    *(unsigned long long*)&this->ambient.blue = 0;
    *(unsigned long long*)&this->diffuse.green = 0;
    *(unsigned long long*)&this->radius.x = 0;
    this->unk138 = 0;
    _ReadWriteBarrier();
    this->fade = 1.0f;
    this->ambient.red = 1.0f;
    this->ambient.green = 1.0f;
    this->ambient.blue = 1.0f;
    this->diffuse.red = 1.0f;
    this->diffuse.green = 1.0f;
    this->diffuse.blue = 1.0f;
    this->radius.x = 1.0f;
    this->radius.y = 1.0f;
    this->radius.z = 1.0f;
    return this;
}

// sub_140eed200  name: NiLight::~NiLight  // src: COMMONLIB (vtable slot 0x0: ~NiLight() override)
// sub_140eed200 -- NiLight scalar deleting destructor: set the NiLight vtable, run the base teardown
// (sub_140ee0890), free the 0x140-byte object when flags bit0 is set.
NiLight* NiLight::DeletingDtor(unsigned flags) {
    SKD_FN(140eed200);
    *((void**)this) = vtbl_141a47ce0;
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x140);
    return this;
}
