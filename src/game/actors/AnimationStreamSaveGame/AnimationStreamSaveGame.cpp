// AnimationStreamSaveGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationStreamSaveGame.h
#include "types/BGSSaveGameBuffer.h"
#include "types/AnimationStreamSaveGame.h"
extern "C" void AnimationStreamSaveGame_dtor(void** a);  // 1407d95c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void (*sub_140639f00_t5)(char*, const void*, unsigned, unsigned, unsigned);
extern "C" void sub_140639f00_5(char* buf, const void* src, unsigned n, unsigned a4, unsigned a5);
#pragma comment(linker, "/alternatename:sub_140639f00_5=sub_140639f00")
// The callee is called with 5 args here, though declared with 3; the cast keeps the call as compiled.
typedef void (*sub_140639f00_t5)(char*, const void*, unsigned, unsigned, unsigned);
namespace {
// Struct_1405530e0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405530e0_target {
    void* ptr;  // 00  // src: FO4_PDB (confidence: high) (BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1405530e0_target) == 0x8, "Struct_1405530e0_target layout");
}
extern "C" void BSAnimationGraphManager_Save(void* rcx, AnimationStreamSaveGame* rdx, unsigned char r8);  // 140bc1100
extern "C" char vtbl_1418298a8[];

// sub_1402fe2b0  name: AnimationStreamSaveGame::`scalar deleting destructor'  // src: LE_MAP (??_GAnimationStreamSaveGame@@UAEPAXI@Z, matched by vtable slot 0x0 of AnimationStreamSaveGame)
// sub_1402fe2b0: scalar deleting destructor wrapper (dtor, then optional delete of 0x10-byte object when flags&1).
AnimationStreamSaveGame* AnimationStreamSaveGame::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402fe2b0);
    AnimationStreamSaveGame_dtor((void**)this);
    // bit 0 of flags requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1407d95e0  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (?WriteImpl@AnimationStreamSaveGame@@EAE_NABQBD@Z, matched by vtable slot 0xb of AnimationStreamSaveGame)
// sub_1407d95e0: forwards *(a1+8) and *a2 to sub_140639b90, returns 1.
char AnimationStreamSaveGame::WriteName(char** apString /* name src: FO4_PDB */) {
    SKD_FN(1407d95e0);
    this->saveGameBuffer->SaveString(*apString);
    return 1;
}

// sub_1407d9600  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IAnimationStreamWrite; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9600: copies 4 bytes from src into the buffer at this->+8 (5-arg call), returns true
char AnimationStreamSaveGame::WriteDword(const void* src) {
    SKD_FN(1407d9600);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)this->saveGameBuffer, src, 4u, 4u, 0u);
    return 1;
}

// sub_1407d9630  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of IAnimationStreamWrite; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9630: forwards a2 (4 bytes) into the buffer at a1->+0x8 via sub_140639f00 (5-arg call), returns true
char AnimationStreamSaveGame::SaveUInt32(const void* src /* src: GUESS (medium) */) {
    SKD_FN(1407d9630);
    unsigned size = 4;  // src: GUESS (medium) -- 4-byte payload length
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)this->saveGameBuffer, src, size, size, 0u);
    return 1;
}

// sub_1407d9660  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IAnimationStreamWrite; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9660: forwards (*(a1+8), a2, 2, 2, 0) to sub_140639f00 and returns true.
char AnimationStreamSaveGame::SaveWord(const void* src /* src: GUESS (medium) */) {
    SKD_FN(1407d9660);
    // Callee is declared with 3 args but called with 5; the cast matches the real call shape.
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, src, 2u, 2u, 0u);
    return 1;
}

// sub_1407d9690  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IAnimationStreamWrite; the LE vtable of the class has the same number of slots and this function there)
char AnimationStreamSaveGame::WriteImpl_1407d9690(const void* src /* src: GUESS (medium) */) {
    SKD_FN(1407d9690);
    BGSSaveGameBuffer* buf = this->saveGameBuffer;  // src: GUESS (medium) (save buffer held at this+0x08)
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, src, 2u, 2u, 0u);
    return 1;
}

// sub_1407d96c0  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (?WriteImpl@AnimationStreamSaveGame@@EAE_NAB_N@Z, matched by vtable slot 0x6 of AnimationStreamSaveGame)
// sub_1407d96c0: forwards this->buf and src to sub_140639f00 (5-arg call: n=1, 1, 0), returns 1.
char AnimationStreamSaveGame::SaveByte(const void* arbBool /* name src: FO4_PDB */) {
    SKD_FN(1407d96c0);
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    // unk08 (offset 8) is the buffer pointer forwarded to SaveDataEndian
    ((Fn5)(void*)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, arbBool, 1u, 1u, 0u);
    return 1;
}

// sub_1407d96f0  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IAnimationStreamWrite; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d96f0: calls sub_140639f00(this->field8, a2, 4, 4, 0) and returns true.
char AnimationStreamSaveGame::Save(const void* src /* src: GUESS (low) */) {
    SKD_FN(1407d96f0);
    // Callee is BGSSaveGameBuffer::SaveDataEndian; called through a 5-argument pointer type.
    typedef void (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, src, 4u, 4u, 0u);
    return 1;
}

// sub_1407d9720  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (?WriteImpl@AnimationStreamSaveGame@@EAE_NABUID@BSResource@@@Z, matched by vtable slot 0x4 of AnimationStreamSaveGame)
char AnimationStreamSaveGame::WriteImpl(int* values /* src: GUESS (low) */) {
    SKD_FN(1407d9720);
    // Writes values[2], values[0], values[1] in that order to the save buffer.
    int value = values[2];  // src: GUESS (medium)
    ((sub_140639f00_t5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 4u, 4u, 0u);
    value = values[0];
    ((sub_140639f00_t5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 4u, 4u, 0u);
    value = values[1];
    ((sub_140639f00_t5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, &value, 4u, 4u, 0u);
    return 1;
}

// sub_1407d97c0  name: AnimationStreamSaveGame::WriteImpl  // src: FO4_PDB (AnimationStreamSaveGame::WriteImpl, grow rv6 G3)
// sub_1407d97c0: forwards this->+0x8 buffer, src, n=16, plus 4 and 0 extra args to sub_140639f00; returns 1.
char AnimationStreamSaveGame::SaveData(const void* src /* src: GUESS (high) */) {
    SKD_FN(1407d97c0);
    unsigned four = 4;  // src: GUESS (low) (constant passed as the 4th argument)
    sub_140639f00_5((char*)this->saveGameBuffer, src, four + 0xcu, four, 0u);
    return 1;
}

// sub_1407d97f0  name: AnimationStreamSaveGame::WriteImpl  // src: FO4_PDB (AnimationStreamSaveGame::WriteImpl, grow rv6 G3)
// sub_1407d97f0: copies 16 bytes from src into *(self+8) via sub_140639f00 (5-arg call); returns 1
char AnimationStreamSaveGame::Load(const void* src /* src: GUESS (medium) */) {
    SKD_FN(1407d97f0);
    ((sub_140639f00_t5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, src, 0x10u, 4u, 0u);
    return 1;
}

// sub_1407d9820  name: AnimationStreamSaveGame::WriteImpl  // src: LE_MAP (?WriteImpl@AnimationStreamSaveGame@@EAE_NABVhkQsTransform@@@Z, matched by vtable slot 0x1 of AnimationStreamSaveGame)
// sub_1407d9820: copies two 16-byte blocks from src into self->buf, then virtual-dispatches on src+0x10; returns true.
// body: MUDCRAB (unmapped/support/Obj7d9820.cpp)
char AnimationStreamSaveGame::WriteImpl(char* arTransform /* name src: FO4_PDB */) {
    SKD_FN(1407d9820);
    ((sub_140639f00_t5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, arTransform, 0x10u, 4u, 0u);
    // second 16-byte block sits at src+0x20
    ((sub_140639f00_t5)BGSSaveGameBuffer_SaveDataEndian)((char*)this->saveGameBuffer, arTransform + 0x20, 0x10u, 4u, 0u);
    // vtbl slot 2 (offset 0x10), called with src+0x10
    ((void (*)(char*, char*))(*(const AnimationStreamSaveGame_vtbl**)this)->WriteImpl_2)((char*)this, arTransform + 0x10);
    return 1;
}

// sub_1405530e0  name: IAnimationGraphManagerHolder::SaveAnimationGraphManager  // src: FO4_PDB (?SaveAnimationGraphManager@IAnimationGraphManagerHolder@@SA_NAEAVIAnimationStreamWrite@@AEBV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 8.7)
// sub_1405530e0: vfunc+0x30 flag notify on a1; if *a2 non-null, forward to sub_140bc1100(*a2, a1, a3)
char AnimationStreamSaveGame::SetTargetLink(void* target__p, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1405530e0);
    Struct_1405530e0_target* target /* src: GUESS (medium) */ = (Struct_1405530e0_target*)target__p;
    // Notify this of the flag state via vtable slot 0x30 before and after the forward.
    if (target->ptr) {
        char state = 1;  // src: GUESS (medium)
        ((void (*)(void*, char*))(*(AnimationStreamSaveGame_vtbl**)(this))->WriteImpl_6)(this, &state);
        BSAnimationGraphManager_Save(target->ptr, this, flag);
        return 1;
    } else {
        char state = 0;  // src: GUESS (medium)
        ((void (*)(void*, char*))(*(AnimationStreamSaveGame_vtbl**)(this))->WriteImpl_6)(this, &state);
        return 0;
    }
}

// sub_1407d95c0  name: AnimationStreamSaveGame::~AnimationStreamSaveGame  // src: FO4_PDB (AnimationStreamSaveGame::~AnimationStreamSaveGame; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void AnimationStreamSaveGame::Destruct_1407d95c0() {
    SKD_FN(1407d95c0);
    void** a = (void**)this;
    *a = vtbl_1418298a8;
}
