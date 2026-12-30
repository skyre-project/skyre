// AnimationStreamLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationStreamLoadGame.h
#include "types/BGSLoadGameBuffer.h"
#include "types/AnimationStreamLoadGame.h"
#include <stdint.h>
#include "skd_ints.h"
extern "C" void IAnimationStreamRead_dtor(void** a);  // 1407d92c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char* BSResource_FileID_ctor_d3d40(char* a, char* b, char* c);  // 140ed3d40
namespace {
struct OutPair {
    unsigned int lo;
    unsigned int hi;
    char pad[16];
};
}
namespace {
// Struct_140553230_reg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140553230_reg {
    void* graphManager;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140553230_reg) == 0x8, "Struct_140553230_reg layout");
}
extern "C" void BSAnimationGraphManager_ctor_bffd0(void*);  // 140bbffd0
extern "C" void BSAnimationGraphManager_Load(void*, AnimationStreamLoadGame*);  // 140bc1230
extern "C" void BSAnimationGraphManager_dtor_c0280(void*);  // 140bc0280
namespace {
struct Registry {
    char b[0xc0];
    __forceinline Registry() { BSAnimationGraphManager_ctor_bffd0(this); }
    __forceinline ~Registry() { BSAnimationGraphManager_dtor_c0280(this); }
};
}
namespace {
// Struct_140bea4f0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bea4f0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140bea4f0_unk08_el) == 0xC, "Struct_140bea4f0_unk08_el layout");
}
// Opaque_140bea4f0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bea4f0_context;
namespace {
// Struct_140bea4f0_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea4f0_scrapArray {
    unsigned char _pad_0[0x8];
    Struct_140bea4f0_unk08_el* entries;   // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char size[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bea4f0_scrapArray) == 0x20, "Struct_140bea4f0_scrapArray layout");
}
struct IAllocatorFunctor;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
namespace {
struct Elem12 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct FunctorGuard {
    void* vftbl;
    void* alloc;
    __forceinline FunctorGuard(void* a) : vftbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~FunctorGuard() { vftbl = vtbl_1417e1408; }
};

struct ReserveFunctor {
    void* vftbl;
    void* alloc;
    __forceinline ReserveFunctor(void* a) : vftbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ReserveFunctor() {}
};
}

// sub_1402fe270  name: AnimationStreamLoadGame::`scalar deleting destructor'  // src: LE_MAP (??_GAnimationStreamLoadGame@@UAEPAXI@Z, matched by vtable slot 0x0 of AnimationStreamLoadGame)
// sub_1402fe270: calls sub_1407d92c0(this); if (flag & 1) sub_1415a743c(this, 0x10); returns this.
AnimationStreamLoadGame* AnimationStreamLoadGame::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1402fe270);
    IAnimationStreamRead_dtor((void**)this);
    // bit 0 of flag selects the extra call
    if (flag & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1407d9300  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (?ReadImpl@AnimationStreamLoadGame@@EAE_NAAVBSFixedString@@@Z, matched by vtable slot 0xd of AnimationStreamLoadGame)
char AnimationStreamLoadGame::ReadString(void* arString /* name src: FO4_PDB */) {
    SKD_FN(1407d9300);
    this->loadGameBuffer->LoadStringA_140637c30(arString);
    return 1;
}

// sub_1407d9320  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (?ReadImpl@AnimationStreamLoadGame@@EAE_NAAVBSFixedStringCI@@@Z, matched by vtable slot 0xc of AnimationStreamLoadGame)
// sub_1407d9320: calls sub_140637d20(a1->+0x8, a2) and returns 1 (bool true).
char AnimationStreamLoadGame::ReadImpl_1407d9320(void* value /* src: GUESS (low) */) {
    SKD_FN(1407d9320);
    this->loadGameBuffer->LoadStringA_140637d20((char**)value);
    return 1;
}

// sub_1407d9340  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9340: forwards (*(this+8), dst, 4) to sub_140637e70 and returns true.
char AnimationStreamLoadGame::LoadInt32(void* aruiInt /* name src: FO4_PDB */) {
    SKD_FN(1407d9340);
    // Reads a 4-byte value from the load buffer stored at +0x08.
    this->loadGameBuffer->LoadDataEndian(aruiInt, 4u);
    return 1;
}

// sub_1407d9370  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9370: forwards *(a1+8), a2 and 4 to sub_140637e70, returns 1.
char AnimationStreamLoadGame::LoadDataEndian4(void* ariInt /* name src: FO4_PDB */) {
    SKD_FN(1407d9370);
    // reads a 4-byte value from the stream buffer at unk08 into dst
    this->loadGameBuffer->LoadDataEndian(ariInt, 4u);
    return 1;
}

// sub_1407d93a0  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d93a0: forwards this->field8 and a2 to sub_140637e70 with n=2, returns true
char AnimationStreamLoadGame::LoadUInt16(void* arusInt /* name src: FO4_PDB */) {
    SKD_FN(1407d93a0);
    this->loadGameBuffer->LoadDataEndian(arusInt, 2u);
    return 1;
}

// sub_1407d93d0  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
char AnimationStreamLoadGame::LoadGame(void* dst /* src: GUESS (medium) */) {
    SKD_FN(1407d93d0);
    this->loadGameBuffer->LoadDataEndian(dst, 2u);
    return 1;
}

// sub_1407d9400  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (?ReadImpl@AnimationStreamLoadGame@@EAE_NAA_N@Z, matched by vtable slot 0x7 of AnimationStreamLoadGame)
// sub_1407d9400: forwards *(self+8), a2, 1 to sub_140637e70 and returns 1.
char AnimationStreamLoadGame::LoadByte(void* buffer /* src: GUESS (low) */) {
    SKD_FN(1407d9400);
    this->loadGameBuffer->LoadDataEndian(buffer, 1u);
    return 1;
}

// sub_1407d9430  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9430: forwards this->+0x8 and dst to sub_140637e70 with n=4; returns true.
char AnimationStreamLoadGame::LoadDword(void* arfFloat /* name src: FO4_PDB */) {
    SKD_FN(1407d9430);
    // callee is BGSLoadGameBuffer::LoadDataEndian; reads a 4-byte value into dst
    this->loadGameBuffer->LoadDataEndian(arfFloat, 4u);
    return 1;
}

// sub_1407d9460  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (?ReadImpl@AnimationStreamLoadGame@@EAE_NAAUID@BSResource@@@Z, matched by vtable slot 0x5 of AnimationStreamLoadGame)
// Reads three 32-bit integers from stream a1+8, transforms two via sub_140ed3d40, and stores into a2.
unsigned int AnimationStreamLoadGame::ReadImpl(unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(1407d9460);
    unsigned int firstWord;  // src: GUESS (low)
    unsigned int wordB;  // src: GUESS (low)
    unsigned int wordC;  // src: GUESS (low)
    OutPair tmp;  // src: GUESS (medium)

    // Stream reads must stay in this order: each call advances the same buffer.
    this->loadGameBuffer->LoadDataEndian(&firstWord, 4);
    this->loadGameBuffer->LoadDataEndian(&wordB, 4);
    this->loadGameBuffer->LoadDataEndian(&wordC, 4);

    unsigned int saved = firstWord;  // src: GUESS (low)
    BSResource_FileID_ctor_d3d40((char*)&tmp, (char*)(uintptr_t)wordB, (char*)(uintptr_t)wordC);

    u64 combined = ((u64)tmp.hi << 32) | tmp.lo;
    out[2] = saved;
    out[0] = combined;
    out[1] = combined >> 32;
    return (unsigned int)(bool)(true);
}

// sub_1407d9500  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9500: forwards this->field8 and a2 with n=16 to sub_140637e70, returns true.
char AnimationStreamLoadGame::LoadGUID(void* arVector /* name src: FO4_PDB */) {
    SKD_FN(1407d9500);
    this->loadGameBuffer->LoadDataEndian(arVector, 0x10u);
    return 1;
}

// sub_1407d9530  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
// sub_1407d9530: calls sub_140637e70(*(a1+8), a2, 16) and returns 1
char AnimationStreamLoadGame::LoadData(void* arQuaternion /* name src: FO4_PDB */) {
    SKD_FN(1407d9530);
    // reads 16 bytes from the stream buffer at this->unk08 into dst
    this->loadGameBuffer->LoadDataEndian(arQuaternion, 0x10u);
    return 1;
}

// sub_1407d9560  name: AnimationStreamLoadGame::ReadImpl  // src: LE_MAP (?ReadImpl@AnimationStreamLoadGame@@EAE_NAAVhkQsTransform@@@Z, matched by vtable slot 0x2 of AnimationStreamLoadGame)
// sub_1407d9560: copy two 16-byte blocks via this->[+8] helper, then vfunc[+0x18](this, a2+0x10); return true
char AnimationStreamLoadGame::ReadImpl(char* arTransform /* name src: FO4_PDB */) {
    SKD_FN(1407d9560);
    this->loadGameBuffer->LoadDataEndian(arTransform, 0x10u);
    this->loadGameBuffer->LoadDataEndian(arTransform + 0x20, 0x10u);
    this->ReadImpl_3(arTransform + 0x10);
    return 1;
}

// sub_140553230  name: IAnimationGraphManagerHolder::LoadAnimationGraphManager  // src: FO4_PDB (order: between 140552eb0 and 1405535a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 124, here 135)
// sub_140553230 -- query vfunc 0x38 with a flag out-param; if still set, register self with the supplied (or a temp) registry.
char AnimationStreamLoadGame::TryRegisterWithRegistry(void* reg__p) {
    SKD_FN(140553230);
    Struct_140553230_reg* reg /* src: GUESS (medium) */ = (Struct_140553230_reg*)reg__p;
    char flag = 1;  // src: GUESS (medium)
    this->ReadImpl_7((bool*)&flag);
    if (flag) {
        if (reg->graphManager) {
            // Caller supplied a registry; use it directly.
            BSAnimationGraphManager_Load(reg->graphManager, this);
        } else {
            // No registry supplied; fall back to a temporary one.
            Registry tmp;  // src: GUESS (medium)
            BSAnimationGraphManager_Load(&tmp, this);
        }
    }
    return flag;
}

// sub_140bea4f0  name: AnimationFileManagerSingleton::LoadAnimationIDs  // src: GUESS (confidence: medium) (reads a flag, a count and 12 byte resource ids from the stream into the array; true if any)
// sub_140bea4f0: deserializes a list of 12-byte records into a BSScrapArray via stream vtable calls
bool AnimationStreamLoadGame::LoadAnimationIDs(void* scrapArray__p, void* context__p) {
    SKD_FN(140bea4f0);
    Struct_140bea4f0_scrapArray* scrapArray /* src: GUESS (medium) */ = (Struct_140bea4f0_scrapArray*)scrapArray__p;
    Opaque_140bea4f0_context* context /* src: GUESS (low) */ = (Opaque_140bea4f0_context*)context__p;
    unsigned int index = 0;  // src: GUESS (high) loop counter
    unsigned int recordCount = 0;  // src: GUESS (medium) filled by stream read at vtbl+0x58
    unsigned int* scrapSize = (unsigned int*)&scrapArray->size;  // src: GUESS (medium) size field of the array

    // Reset the size when the array already holds data
    if (scrapArray->entries != nullptr)
        *scrapSize = 0;

    if (((uint8_t (*)(void*))(*(AnimationStreamLoadGame_vtbl**)(this))->DoGetVersion)(this) >= 0x35u)
        ((void (*)(void*, void*))(*(AnimationStreamLoadGame_vtbl**)(this))->ReadImpl_7)(this, context);

    if (((uint8_t (*)(void*, unsigned int*))(*(AnimationStreamLoadGame_vtbl**)(this))->ReadImpl_B)(this, &recordCount)) {
        {
            ReserveFunctor fn(((char*)scrapArray));
            BSTArrayBase_SetAllocSize(scrapSize, (void***)&fn, scrapArray->capacity, recordCount, 0xC);
        }
        Elem12 record;  // src: GUESS (medium) one 12-byte record read from the stream
        *(uint64_t*)&record.a = 0;
        record.c = 0;
        if (recordCount > 0) {
            do {
                if (((uint8_t (*)(void*, Elem12*))(*(AnimationStreamLoadGame_vtbl**)(this))->ReadImpl_5)(this, &record)) {
                    uint64_t key = ((uint64_t)record.b << 32) | record.a;  // src: GUESS (low) packed first 8 bytes
                    if (key != 0 || record.c != 0) {
                        unsigned int slot;  // src: GUESS (medium) index returned by the allocator
                        {
                            FunctorGuard fn(((char*)scrapArray));
                            slot = BSTArrayBase_AddUninitialized(scrapSize, (IAllocatorFunctor*)&fn, scrapArray->capacity, 0xC);
                        }
                        if (slot != 0xFFFFFFFFu) {
                            Elem12* dst = (Elem12*)(scrapArray->entries)[slot].unk00;
                            dst->a = record.a;
                            dst->b = record.b;
                            dst->c = record.c;
                        }
                    }
                }
                ++index;
            } while (index < recordCount);
        }
    }
    return *scrapSize > 0;
}

// sub_1407d92e0  name: AnimationStreamLoadGame::DoGetVersion  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IAnimationStreamRead; the LE vtable of the class has the same number of slots and this function there)
void AnimationStreamLoadGame::DoGetVersion() {
    SKD_FN(1407d92e0);
    this->loadGameBuffer->GetVersion();
}
