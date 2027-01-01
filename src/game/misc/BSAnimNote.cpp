// BSAnimNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimNote.h
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/BSAnimNote.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/NiCloningProcess.h"
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" long long NiCloningProcess_AddCloneMapping(void* src /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, void* cloneCtx /* src: GUESS (low) */);

// sub_140f8a600  name: BSAnimNote::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f8a600: calls sub_140edc790, then two vtable+0x10 writes of 4 bytes at a1+0x10 / a1+0x14, accumulating results into the stream's +8 counter.
void BSAnimNote::LoadBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140f8a600);
    NiObject_LoadBinary();
    // iStr is an opaque NiBinaryStream; its vtable is not shown, so calls stay raw
    NiStreamLoadBinary(*arStream, this->type);  // src: GUESS (high)
    NiStreamLoadBinary(*arStream, this->time);
    return;
}

// sub_140f8a6a0  name: BSAnimNote::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f8a6a0: forwards (a1, a2) to sub_140edc7b0 and returns (low byte of its result != 0).
bool BSAnimNote::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f8a6a0);
    return (unsigned char)NiObject_RegisterStreamables(this, stream) != 0;
}

// sub_140f8a6c0  name: BSAnimNote::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSAnimNote::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140f8a6c0);
    NiObject_SaveBinary();
    NiStreamSaveBinary(*arStream, this->type);  // src: GUESS (medium)
    NiStreamSaveBinary(*arStream, this->time);
    return;  // src: GUESS (low)
}

// sub_140f8a750  name: BSAnimNote::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
bool BSAnimNote::IsEqual(NiObject* object) {
    SKD_FN(140f8a750);
    if (!this->NiObject::IsEqual(object))
        return false;
    BSAnimNote* other = (BSAnimNote*)object;  // src: GUESS (medium)
    if (this->type != other->type)
        return false;
    return other->time == this->time;
}

// sub_140f8a7b0  name: BSAnimNote::CopyMembers  // src: FO4_PDB (BSAnimNote::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f8a7b0: forwards to sub_140edc750, copies dwords +0x10/+0x14 from a1 to a2, returns the +0x14 value.
long long BSAnimNote::CopyMembers(BSAnimNote* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140f8a7b0);
    BSAnimNote* src /* src: GUESS (low) */ = this;
    NiCloningProcess_AddCloneMapping(src, pDest, arCloneData);
    pDest->type = src->type;
    unsigned int value = (*(unsigned int*)&src->time);  // src: GUESS (medium)
    *(unsigned int*)&pDest->time = value;
    return value;  // src: GUESS (low)
}
