// BGSSaveLoadFileEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadFileEntry.h
#include "types/BGSSaveLoadManager.h"
#include "types/BSSystemFile.h"
#include "polymorphic_object.h"
#include "types/BGSSaveLoadFileEntry.h"
#include <windows.h>
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/Struct_1406145c0.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/Struct_140629280.h"
struct BGSSaveLoadFileEntry;
struct BSSaveDataSystemUtilityFile;
struct BGSSaveLoadManager;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void BGSSaveLoadHeader_LoadHeaderData(BSSaveDataSystemUtilityFile* obj, BGSSaveLoadFileEntry* self);  // 14061ee40
extern "C" bool BGSSaveLoadManager_IsSaveFileNameCustom(void* p);  // 14159ac20
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
namespace {
struct RefGuard {
    char** obj;  // src: GUESS (low)
    ~RefGuard() {
        // releases the acquired ref on scope exit (vtbl slot 0)
        if (obj)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}
// Opaque_1406146d0_outRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406146d0_outRef;
extern "C" int DAT_141908e38;
extern "C" void sub_14061f470(void* outRef /* src: GUESS (medium) */, BSSaveDataSystemUtilityFile* obj /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */, int field44 /* src: GUESS (low) */, int field48 /* src: GUESS (low) */);
extern "C" void BGSSaveGameBuffer_ReadScreenshotTexture(void* outRef /* src: GUESS (medium) */, BSSaveDataSystemUtilityFile* obj /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */, int field44 /* src: GUESS (low) */, int field48 /* src: GUESS (low) */);  // 14061f5a0
namespace {
struct Rel {
    void** p;
    ~Rel() {
        if (p)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" bool BGSSaveLoadManager_IsSaveFileNameGenerated(const char* p);
extern "C" bool BGSSaveLoadManager_IsSaveFileNameAutosave(void* p);
extern "C" bool BGSSaveLoadManager_IsSaveFileNameQuicksave(void* p);
extern "C" long long sub_140622780(BGSSaveLoadManager* g, void* p, unsigned int v);
namespace {
// Struct_1406147a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSSaveLoadFileEntry by the code it comes from or goes to, field names from there)
struct Struct_1406147a0_self {
    void* fileName;  // 00
    unsigned char _pad_8[0x48];
    int fileTimeLow;                          // 50  src: GUESS (medium)
    int fileTimeHigh;                          // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406147a0_self) == 0x58, "Struct_1406147a0_self layout");
}
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* result /* src: GUESS (low) (out block) */, const void* query /* src: GUESS (low) (response buffer) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, void* arg6 /* src: GUESS (low) */);
extern "C" void BSSystemFile_dtor(void* self);
extern "C" int BSSystemFile_DoGetInfo(void* record /* src: GUESS (low) (resolved record) */, void* out /* src: GUESS (low) (output buffer) */);
// 140ec08f0
namespace {
struct Res {
    unsigned v[4];  // src: GUESS (low) (result block passed to sub_140ebfd70)
    ~Res() { BSSystemFile_dtor(v); }
};
}
namespace {
// Struct_140614490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614490_self {
    void* fileName;                        // 00  src: GUESS (medium)
    unsigned char characterName[0x8];           // 08  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char characterTitle[0x8];           // 10  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char currentLocation[0x8];           // 18  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char playTime[0x8];           // 20  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char characterRace[0x8];           // 28  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    int saveVersion;                          // 30  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    int saveNumber;                          // 34  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    long long characterLevel;                    // 38  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    long long requiredExperience;                    // 40  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    long long screenshotHeight;                    // 48  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    long long fileTime;                    // 50  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    long long saveTime;                    // 58  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    int init;                          // 60  src: GUESS (low)
    unsigned char loaded;                // 64  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char _pad_65[0x3];
    unsigned short hasLoadFailed;  // 68  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char _pad_6A[0x2];
    int characterID;                          // 6C  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    int saveType;                          // 70  src: GUESS (low) (field of BGSSaveLoadFileEntry)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140614490_self) == 0x78, "Struct_140614490_self layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);
// 140eb1250
namespace {
struct StrTmp {
    char* p;
    // Releases the temporary string when the constructor returns.
    ~StrTmp() { BSFixedString_Release(this); }
};
}
namespace {
// Struct_140614660_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSSaveLoadFileEntry at the same offsets
struct Struct_140614660_state {
    void* fileName;  // 00
    unsigned char _pad_8[0x58];
    int deviceID;  // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140614660_state) == 0x68, "Struct_140614660_state layout");
}
extern "C" long long BGSSaveLoadManager_Load_Impl(void* manager /* src: GUESS (low) */, void* data /* src: GUESS (low) */, int slot /* src: GUESS (low) */, int flags /* src: GUESS (low) */, char zero /* src: GUESS (low) */);
extern "C" long long BGSSaveLoadManager_RemoveSaveGameEntry(void*, void*);
namespace {
// Struct_140614900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614900_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x5C];
    char unk64;  // 64
    unsigned char _pad_65[0x3];
    char unk68;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140614900_self) == 0x70, "Struct_140614900_self layout");
}

// sub_1406149f0  name: BGSSaveLoadFileEntry::PopulateFileEntryData  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406149f0: if not flagged at +0x64, acquire a ref via sub_140622390, init/bind it, set flag 2 or mark +0x68 when acquisition fails.
void BGSSaveLoadFileEntry::PopulateFileEntryData() {
    SKD_FN(1406149f0);
    if (!*((char*)&this->loaded)) {
        RefGuard guard;  // src: GUESS (medium)
        guard.obj = 0;
        pSaveLoadManager->SaveGameOnMemory((void**)&guard.obj, ((char**)this)[0], 0, 0);
        if (guard.obj) {
            BGSSaveLoadHeader_LoadHeaderData((BSSaveDataSystemUtilityFile*)guard.obj, this);
            if (BGSSaveLoadManager_IsSaveFileNameCustom(((char**)this)[0]))
                BSFixedString_assign_b11e0((char**)this + 3, this);
            *((char*)&this->loaded) = 2;
        } else {
            // acquisition failed: flag +0x68 instead
            *((char*)&this->hasLoadFailed) = 1;
        }
    }
}

// sub_1406146d0  name: BGSSaveLoadFileEntry::GetOrLoadNode  // src: GUESS (confidence: low) (state byte gates a one-time init that copies a name into a BSFixedString, then returns a ref-counted)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406146d0: state-gated init/dispatch on self (+0x64 state byte), result released via vtable[0](obj,1).
// Thumbnail: retail +0x88/+0x8b passes rcx = a2 (the caller's texture smart pointer), rdx = the save file stream;
// the first draft had the two swapped (crash in sub_14061f470 once the save header was readable).
void BGSSaveLoadFileEntry::GetOrLoadNode(void* outRef__p) {
    SKD_FN(1406146d0);
    Opaque_1406146d0_outRef* outRef /* src: GUESS (medium) */ = (Opaque_1406146d0_outRef*)outRef__p;
    if (*(unsigned char*)&this->loaded == 1)
        return;
    Rel resultGuard;  // src: GUESS (medium) owns the object returned by sub_140622390
    resultGuard.p = 0;
    pSaveLoadManager->SaveGameOnMemory((void**)&resultGuard.p, this->fileName.data, 0, 0);
    BSSaveDataSystemUtilityFile* obj = (BSSaveDataSystemUtilityFile*)resultGuard.p;  // src: GUESS (medium) result of sub_140622390
    if (obj) {
        if (!*(unsigned char*)&this->loaded) {
            ((void (*)(void** obj /* src: GUESS (medium) */, BGSSaveLoadFileEntry* ref /* src: GUESS (medium) */))BGSSaveLoadHeader_LoadHeaderData)((void**)obj, this);
            if (BGSSaveLoadManager_IsSaveFileNameCustom(this->fileName.data))
                BSFixedString_assign_b11e0(&this->currentLocation, this);
            *(unsigned char*)&this->loaded = 2;
            obj = (BSSaveDataSystemUtilityFile*)resultGuard.p;
        }
        int screenWidth = this->screenshotWidth;  // src: GUESS (low)
        int field4c = this->screenshotOffset;  // src: GUESS (low)
        int screenHeight = this->screenshotHeight;  // src: GUESS (low)
        // Branch selects the variant by comparing +0x30 against the global threshold.
        if (this->saveVersion < kInt32_10)
            BGSSaveGameBuffer_ReadScreenshotTexture(outRef, obj, field4c, screenWidth, screenHeight);
        else
            sub_14061f470(outRef, obj, field4c, screenWidth, screenHeight);
    }
}

// sub_1406145c0  name: BGSSaveLoadFileEntry::SaveGame  // src: FO4_PDB (order: between 140614490 and 140614870; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 171, here 147)
// sub_1406145c0: if any of three predicates on *a1 holds, gate on sub_1406227f0 and call sub_140622780, else gate on sub_1406227f0 with *a1; then sub_140623a00(g, a1), return 1.
char BGSSaveLoadFileEntry::SaveGame() {
    SKD_FN(1406145c0);
    Struct_1406145c0* handle /* src: GUESS (low) */ = (Struct_1406145c0*)this;
    if (BGSSaveLoadManager_IsSaveFileNameGenerated((const char*)handle->fileName) || BGSSaveLoadManager_IsSaveFileNameAutosave(handle->fileName) || BGSSaveLoadManager_IsSaveFileNameQuicksave(handle->fileName)) {
        if (!pSaveLoadManager->Save_Impl(2, 0, 0))
            return 0;
        sub_140622780(pSaveLoadManager, handle->fileName, handle->unk60);
    } else if (!pSaveLoadManager->Save_Impl(2, 0, (const char*)handle->fileName)) {
        return 0;
    }
    pSaveLoadManager->RemoveSaveGameEntry((void**)handle);
    return 1;
}

// sub_1406147a0  name: BGSSaveLoadFileEntry::CalculateFileTime  // src: FO4_PDB (?CalculateFileTime@BGSSaveLoadFileEntry@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.8)
// sub_1406147a0: if a1->0x50/0x54 are both zero, query virtual service, resolve record, and cache result into a1->0x50.
void BGSSaveLoadFileEntry::CalculateFileTime() {
    SKD_FN(1406147a0);
    Struct_1406147a0_self* self /* src: GUESS (medium) (cache record at +0x50) */ = (Struct_1406147a0_self*)this;
    if (self->fileTimeHigh == 0 && self->fileTimeLow == 0) {
        Res res;  // src: GUESS (medium) (scoped result holder, released by dtor)
        unsigned long long out[5];  // src: GUESS (medium) retail rsp+0x48..0x70: sub_140ec08f0 writes up to +0x18 (was o[2]: 0x10 bytes past it)
        char buf[0x110];  // src: GUESS (low) (query response buffer)
        BSWin32SaveDataSystemUtility* obj = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) (singleton returned by GetSingleton)
        bool flag = false;  // src: GUESS (low) (trailing bool argument of the virtual query)
        ((void (*)(void*, void*, void*, void*, bool))(*(BSWin32SaveDataSystemUtility_vtbl**)(obj))->PrepareFileSavePath)(
            obj, self->fileName, buf, nullptr, flag);
        BSSystemFile_ctor_bfd70(res.v, buf, nullptr, nullptr, false, nullptr);
        if ((res.v[0] & 0x5FFFFFFFu) == 0) {
            int status = BSSystemFile_DoGetInfo(res.v, out);  // src: GUESS (medium) (nonzero on failure)
            res.v[0] = (unsigned)status | (res.v[0] & 0xA0000000u);
            if (!status)
                *(unsigned long long*)&self->fileTimeLow = out[1];
        }
    }
}

// sub_140614490  name: BGSSaveLoadFileEntry::BGSSaveLoadFileEntry  // src: GUESS (confidence: high) (constructor from file name and number, called for every new 0x78 entry)
// Constructs object at self from (str, initArg): zero/init fields, string temp via sub_140eb0f90/sub_140eb1250, returns self.
Struct_140629280* BGSSaveLoadFileEntry::ctor(const char* str /* src: GUESS (medium) */, int initArg /* src: GUESS (low) */) {
    SKD_FN(140614490);
    Struct_140614490_self* self /* src: GUESS (medium) */ = (Struct_140614490_self*)this;
    self->fileName = 0;
    BSFixedString_ctor_b0f90(&self->characterName, 0);  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&self->characterTitle, 0);  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&self->currentLocation, 0);  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&self->playTime, 0);  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&self->characterRace, 0);  // src: GUESS (low)
    self->saveVersion = 0;
    self->saveNumber = -1;  // sentinel: not yet assigned
    self->characterLevel = 0;
    self->requiredExperience = 0;
    self->screenshotHeight = 0;
    self->init = initArg;
    self->loaded = 0;
    self->hasLoadFailed = 0;
    self->characterID = 0;
    self->saveType = 3;
    self->fileTime = 0;
    self->saveTime = 0;
    StrTmp t;  // src: GUESS (low)
    char* fixedStr = (char*)BSFixedString_ctor_b0f90(&t.p, str);  // src: GUESS (low)
    BSFixedString_MoveAssign(self, fixedStr);  // src: GUESS (low)
    return (Struct_140629280*)self;  // src: GUESS (low)
}

// sub_140614660  name: BGSSaveLoadFileEntry::LoadGame  // src: FO4_PDB (order: between 140614490 and 140614870; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 36)
// Forwards a1's fields and a global to sub_140622f30 (5 args, last one a zero byte on the stack).
long long BGSSaveLoadFileEntry::LoadGame() {
    SKD_FN(140614660);
    Struct_140614660_state* state /* src: GUESS (low) */ = (Struct_140614660_state*)this;
    // state holds a pointer at +0 and an int at +0x60; no header type is available for it
    return BGSSaveLoadManager_Load_Impl(pSaveLoadManager, state->fileName, state->deviceID, 0, 0);
}

// sub_140614690  name: BGSSaveLoadFileEntry::DeleteGame  // src: FO4_PDB (order: between 140614490 and 140614870; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 51, here 48)
// sub_140614690: call sub_140622780 on (global, [a1], [a1+0x60]) then tail-call sub_140623a00(global, a1)
long long BGSSaveLoadFileEntry::DeleteGame() {
    SKD_FN(140614690);
    Struct_1406145c0* self /* src: GUESS (medium) */ = (Struct_1406145c0*)this;
    // Release the buffer whose pointer is at +0x0 and whose size is at +0x60.
    ((long long (*)(BGSSaveLoadManager*, void*, unsigned int))sub_140622780)(pSaveLoadManager, self->fileName, self->unk60);
    return BGSSaveLoadManager_RemoveSaveGameEntry(pSaveLoadManager, self);
}

// sub_140614900  name: BGSSaveLoadFileEntry::IsCorrupt  // src: LE_MAP (matched by reading the code, confidence: high: loads the header once and returns hasLoadFailed; the save menu shows it as corrupt; LE map)
// Lazy-init of this+0x68 via sub_140622390 lookup, bind, and explicit vtable release of the temp.
char BGSSaveLoadFileEntry::IsCorrupt() {
    SKD_FN(140614900);
    // +0x68 caches the resolved state; once set, nothing more to do
    if (this->hasLoadFailed)
        return 1;
    if (!*(char*)&this->loaded) {
        BSSaveDataSystemUtilityFile* temp = 0;  // src: GUESS (medium) lookup result, released at the end
        pSaveLoadManager->SaveGameOnMemory((void**)&temp, (const char*)*(void**)&this->fileName.data, 0, 0);
        if (!temp) {
            this->hasLoadFailed = 1;
            return this->hasLoadFailed;
        }
        BGSSaveLoadHeader_LoadHeaderData(temp, this);
        if (BGSSaveLoadManager_IsSaveFileNameCustom(this->fileName.data))
            BSFixedString_assign_b11e0(&this->currentLocation, this);
        *(char*)&this->loaded = 2;
        if (temp)
            ((void (*)(void*, int))(*(BSSaveDataSystemUtilityFile_vtbl**)temp)->__vecDelDtor)(temp, 1);
    }
    return this->hasLoadFailed;
}
