// TrespassPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrespassPackage.h
#include "types/BGSSaveFormBuffer.h"
#include "types/PackageTarget.h"
#include "types/TESPackage.h"
#include "types/TrespassPackage.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407c2ff0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c2ff0_this {
    unsigned char _pad_0[0xE4];
    unsigned char unkE4[0x4];  // E4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c2ff0_this) == 0xE8, "Struct_1407c2ff0_this layout");
}
extern "C" char vtbl_1419371e0[];
extern "C" char DAT_1419371e0[];
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(char* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(char* p, int z);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
namespace {
struct Guard9 {
    char d[24];
    Guard9() { PackageLocation_ctor_a3370(d); }
    ~Guard9() { PackageLocation_dtor_a3460(d); }
};
struct Guard10 {
    char d[32];
    Guard10() { PackageTarget_ctor(d); }
    ~Guard10() { PackageTarget_dtor(d); }
};
}
extern "C" char* DAT_143230778;
extern "C" void ExtraDataList_ClearTrespassPackage(void* a, void* b);  // 14016ee20
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1407c2e10  name: TrespassPackage::TrespassPackage  // src: FO4_PDB (order: between 1407c2a50 and 1407c30c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 69, here 69)
// sub_1407c2e10 -- TrespassPackage default constructor
long long* TrespassPackage::Construct_1407c2e10() {
    SKD_FN(1407c2e10);
    this->Construct();
    *(int*)((long long*)this + 0x1e) = -1;
    *((long long*)this) = (long long)vtbl_1419371e0;
    ((long long*)this)[0x1c] = 0;
    ((long long*)this)[0x1d] = 0;
    *(int*)((char*)this + 0xf4) = 3;
    return ((long long*)this);
}

// sub_1407c2e60  name: TrespassPackage::TrespassPackage  // src: FO4_PDB (order: between 1407c2a50 and 1407c30c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 268, here 283)
// sub_1407c2e60: TrespassPackage ctor (sets vtable, fields at +0xD8..+0xF8, two scoped sub-objects)
TrespassPackage* TrespassPackage::Construct_1407c2e60(TESObjectREFR* owner /* src: GUESS (medium) */, char* ownerRef /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(1407c2e60);
    this->Construct();
    (*(void**)this) = TrespassPackage_vftable;
    this->unkE0 = 0;
    *(void**)&this->owner = ownerRef;
    this->SetPackType(0x17);
    this->packData.packFlags |= 6u;
    // Build the owner location first, then bind it to the package
    Guard9 ownerLoc;  // src: GUESS (medium)
    PackageLocation_SetLocReference(ownerLoc.d, owner);
    this->SetPackageLocation((PackageLocation*)ownerLoc.d);
    {
        // Scoped target sub-object, released when the block ends
        Guard10 targetLoc;  // src: GUESS (medium)
        this->SetPackageTarget((PackageTarget*)targetLoc.d);
        this->procedureType = 0x12;
        PackageTarget_SetTargType((char*)this->packTarg, 0);
        PackageTarget_SetTargReference((char*)this->packTarg, owner);
        PackageTarget_SetTargValue((char*)this->packTarg, 0x190);
        this->crimeNumber = 0xFFFFFFFFu;
        this->iwarninglevel = value;
        this->numberActors = 0;
    }
    return this;
}

// sub_1407c2f90  name: TrespassPackage::~TrespassPackage  // src: FO4_PDB (order: between 1407c2e60 and 1407c2fe0; position, no other candidate close, 2 direct neighbours paired; FO4 size 59, here 66)
// sub_1407c2f90: TrespassPackage ctor-like thunk: set vptr, optional registration call, tail-call base dtor/release.
void** TrespassPackage::Destruct() {
    SKD_FN(1407c2f90);
    try {
        *(char**)this = TrespassPackage_vftable;
        if (g_pPlayer)
            ExtraDataList_ClearTrespassPackage(g_pPlayer + 0x70, this);
        return this->TESPackage::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1407c2ff0  name: TrespassPackage::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of TESForm; 41 of 41 other sourced functions in this slot have the name)
// sub_1407c2ff0: serialize a fixed set of 4-byte fields from *this, then tail-call sub_140639b00 on this->[0xe8].
void TrespassPackage::SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (high) */) {
    SKD_FN(1407c2ff0);
    BGSSaveFormBuffer* buf = buf__p;
    // Base class state is written first, then this class's trailing fields.
    this->TESPackage::SaveGame(buf);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->unkE0, 4u, 4u, 0u);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, ((Struct_1407c2ff0_this*)this)->unkE4, 4u, 4u, 0u);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->crimeNumber, 4u, 4u, 0u);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->iwarninglevel, 4u, 4u, 0u);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &this->numberActors, 4u, 4u, 0u);
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->owner, 0u);
}

// sub_1407c30c0  name: TrespassPackage::LoadGame  // src: LE_MAP (?LoadGame@TrespassPackage@@UAEXPAVBGSLoadFormBuffer@@@Z, LE matcher vtalign candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1407c30c0: reads five 4-byte fields from stream s, then stores sub_1401e5860(key) at self+0xE8.
void TrespassPackage::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407c30c0);
    BGSLoadGameBuffer* stream = (BGSLoadGameBuffer*)apLoadGameBuffer;
    this->TESPackage::LoadGame((BGSLoadFormBuffer*)stream);
    stream->LoadDataEndian(&this->unkE0, 4);
    stream->LoadDataEndian(((Struct_1407c2ff0_this*)this)->unkE4, 4);  // unkE0 is 8 bytes; E4 is its upper half
    stream->LoadDataEndian(&this->crimeNumber, 4);
    stream->LoadDataEndian(&this->iwarninglevel, 4);
    stream->LoadDataEndian(&this->numberActors, 4);
    int key = 0;  // src: GUESS (medium) -- read from stream, used as form lookup key
    stream->ReadTag3(&key);
    TESForm* storedForm = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) -- form saved at +0xE8
    this->owner = storedForm;
    return;  // src: GUESS (low)
}

// sub_1407c3260  name: TrespassPackage::`scalar deleting destructor'  // src: LE_MAP (??_GTrespassPackage@@UAEPAXI@Z, matched by vtable slot 0x0 of TrespassPackage)
// TrespassPackage deleting dtor (sub_1407c3260): vptr set, unregister, base dtor, optional sized free.
TrespassPackage* TrespassPackage::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407c3260);
    (*(void**)this) = TrespassPackage_vftable;
    if (g_pPlayer)
        ExtraDataList_ClearTrespassPackage((char*)(*(void**)&g_pPlayer) + 0x70, this);  // TrespassPackage::ClearMatchingDataSlot  // src: GUESS (low)
    this->TESPackage::Destruct();  // base dtor TESPackage::~TESPackage  // src: GUESS (low)
    // bit 0 requests the sized operator delete path (size 0x100)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x100u);
    return this;  // src: GUESS (low)
}
