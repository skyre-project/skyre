// BGSSaveLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGame.h
#include "types/BGSSaveLoadGame.h"
#include "types/TESNPC.h"
#include "types/NiBinaryStream.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/Struct_140629280.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "types/BGSSaveLoadChangesMap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140616ce0_tls: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140616ce0_tls {
    unsigned char _pad_0[0x670];
    signed char threadSpecificFlags;  // 670  // src: LE_MAP (BGSSaveLoadGame::iThreadSpecificFlags)
};
static_assert(sizeof(Struct_140616ce0_tls) == 0x671, "Struct_140616ce0_tls layout");
}

namespace {
// Struct_140616990_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140616990_DAT_143230778 {
    unsigned char _pad_0[0xB60];
    unsigned char tintMasks[0x8];  // B60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140616990_DAT_143230778) == 0xB68, "Struct_140616990_DAT_143230778 layout");
}
extern "C" void TESActorBaseData_SetFlagBit(char* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" int NiBinaryStream_Read(NiBinaryStream* self, long long a2, long long a3);  // 140614170
extern "C" Struct_140629280* BGSSaveLoadFileEntry_ctor(char* self, const char* str, int a3);  // 140614490
extern "C" void BGSSaveLoadManager_DestroyMembers(char* entryStrings);  // 140614570
extern "C" void BGSSaveLoadFileEntry_PopulateFileEntryData(char** self);  // 1406149f0
extern "C" void BGSSaveLoadHeader_LoadHeaderData(BSSaveDataSystemUtilityFile* a1, char* a2);  // 14061ee40
extern "C" void BGSSaveLoadInitialData_LoadInitialData(void* a1, void* a2, unsigned int a3, unsigned int a4);  // 1406210b0
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" unsigned int BGSLoadFormData_LoadHeader(char* self, NiBinaryStream* a2);  // 1406373a0
extern "C" void BGSLoadFormBuffer_LoadDataFromFile(void* self, NiBinaryStream* a2);  // 140637590
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void BGSSaveLoadQueuedSubBufferMap_LoadAllQueuedSubBuffers(void* self);  // 140638b20
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void Actor_DestroyMovementController(void* self);  // 1406a5310
extern "C" void BGSFaceGen_LoadTintData(char* a1, void* a2, void* a3);  // 14073ead0
extern "C" void* vtbl_1417f63c0[];
extern "C" int DAT_141908e38;
extern "C" unsigned int DAT_141a41400;
extern "C" unsigned int DAT_141a41404;
extern "C" char DAT_141b58020[];
extern "C" PlayerCharacter* DAT_143230778;
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {

struct SaveHeader {
    char pad00[0x30];
    int version;
    char pad34[0x10];
    int width;
    int height;
    char pad4C[0x18];
    char state;
    char pad65[0xB];
    char pad70[0x8];  // ctor sub_140614490 writes to +0x74 (retail object 0x78, room 0x80)

    __forceinline SaveHeader() {
        BGSSaveLoadFileEntry_ctor((char*)this, str_Empty_19, 0);
    }
    __forceinline ~SaveHeader() {
        BGSSaveLoadManager_DestroyMembers((char*)this);
    }
};

struct LoadFormBase {
    void* vftable;
    char pad08[0x10];
    int unk18;
    char pad1C[0x4];
    int unk20;
    int unk24;

    __forceinline LoadFormBase() {
        BGSLoadGameBuffer_ctor((char*)this);
    }
    __forceinline ~LoadFormBase() {
        BGSLoadGameBuffer_dtor(&this->vftable);
    }
};

struct LoadFormBuffer : LoadFormBase {
    char sub28[0x10];
    char* form;
    unsigned int flags;
    unsigned int pad44;
    char pad48[0x8];  // the +0x28 part is 0x24 (sub_140637370 / sub_1406373a0 write to +0x23 of it)

    __forceinline LoadFormBuffer() : LoadFormBase() {
        BGSLoadFormData_ctor(this->sub28);
        this->vftable = vtbl_1417f63c0;
    }
};

}
struct TESDataHandler;
// Opaque_140616ce0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140616ce0_owner;
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void BGSSaveLoadChangesMap_AddChangeFlags(char* self, int key, unsigned flags);  // 140613570
extern "C" unsigned DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;
// Opaque_140615690_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615690_ctx;
extern "C" void BGSSaveLoadReferencesMap_Clear(void* p);  // 140631870
extern "C" void BGSSaveLoadGlobalData_RevertGlobalData_1ce50(bool b);  // 14061ce50
extern "C" void BGSSaveLoadGame_RevertCurrentChanges(void* p, BGSSaveLoadChangesMap* a, Opaque_140615690_ctx* b);
extern "C" void BGSSaveLoadGame_PerformQueuedInitPackageLocations(void* p);  // 14061a590
extern "C" void** BGSSaveLoadChangesMap_GetChangeBuffer(void* obj, long long* out, unsigned int id);  // 1406134a0

// sub_140616990  name: BGSSaveLoadGame::LoadGameFormData  // src: GUESS (confidence: low) (reads screenshot-sized block, then loads form via vtable +0x78 and restores flags)
// Reconstruct sub_140616990: loads player/location form data from savegame stream
void BGSSaveLoadGame::LoadGameFormData(BSSaveDataSystemUtilityFile* stream /* src: GUESS (medium) */, char* form /* src: GUESS (medium) */) {
    SKD_FN(140616990);
    SaveHeader hdr;  // src: GUESS (medium) save header scratch
    BGSSaveLoadHeader_LoadHeaderData(stream, (char*)&hdr);
    hdr.state = 2;

    int channels = (hdr.version >= kInt32_10) + 3;  // src: GUESS (low) bytes per pixel
    BGSSaveLoadFileEntry_PopulateFileEntryData((char**)&hdr);
    int width = hdr.width;
    BGSSaveLoadFileEntry_PopulateFileEntryData((char**)&hdr);

    stream->seek_6((unsigned int)(hdr.height * width * channels), kInt32_1);

    unsigned char savedByte = *(unsigned char*)(uint16_t*)&this->currentMinorVersion;  // src: GUESS (medium) saved flag, restored at end
    NiBinaryStream_Read(stream, (long long)(uint16_t*)&this->currentMinorVersion, 1);

    uint64_t buf[6];  // src: GUESS (low) read buffer
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    buf[5] = 0;

    int count = 1;  // src: GUESS (low) element count for stream read
    *(int*)&stream->_absoluteCurrentPos += (((int (*)(char*, uint64_t*, unsigned int, int*, int))stream->_readFn))(
        (char*)stream, buf, 0x30, &count, 1);

    stream->seek_6((unsigned int)buf[0], kInt32_0);

    LoadFormBuffer loadBuf;  // src: GUESS (medium) form load buffer
    BGSLoadFormData_LoadHeader(loadBuf.sub28, stream);
    BGSLoadFormBuffer_LoadDataFromFile(&loadBuf, stream);

    TESForm* obj1 = (TESForm*)Actor_GetActorBase(form);  // src: GUESS (low) object from form
    obj1->LoadGame((BGSLoadFormBuffer*)&loadBuf);

    TESForm* obj2 = (TESForm*)Actor_GetActorBase(form);  // src: GUESS (low) object from form
    obj2->AddChange(loadBuf.flags);

    stream->seek_6((unsigned int)(buf[0] >> 32), kInt32_0);

    loadBuf.unk20 = loadBuf.unk18;
    loadBuf.unk24 = 0;
    BGSLoadFormData_LoadHeader(loadBuf.sub28, stream);
    loadBuf.form = form;
    BGSLoadFormBuffer_LoadDataFromFile(&loadBuf, stream);
    BGSSaveLoadInitialData_LoadInitialData(&loadBuf, form, loadBuf.flags, 4);

    (*(void (**)(char*, LoadFormBuffer*))(*(char**)form + 0x78))(form, &loadBuf);

    BGSFaceGen_LoadTintData((char*)((Struct_140616990_DAT_143230778*)g_pPlayer)->tintMasks, &loadBuf, form);

    uint64_t val = g_pPlayer->savedRace;  // src: GUESS (low) value copied to form +0x158
    *(uint64_t*)(Actor_GetActorBase(form) + 0x158) = val;

    bool isOne = (g_pPlayer->savedSex == 1);  // src: GUESS (low) flag from global block
    TESNPC* obj3 = (TESNPC*)Actor_GetActorBase(form);  // src: GUESS (low) object from form
    TESActorBaseData_SetFlagBit((char*)&static_cast<TESActorBaseData&>(*obj3), 1, isOne, 1);

    Actor_DestroyMovementController(form);
    ((Actor*)form)->CreateMovementController();
    (*(void (**)(char*, unsigned int))(*(char**)form + 0x50))(form, loadBuf.flags);

    BGSSaveLoadQueuedSubBufferMap_LoadAllQueuedSubBuffers(&this->queuedSubBuffersMap);
    *(unsigned char*)(uint16_t*)&this->currentMinorVersion = savedByte;
}

// sub_140616ce0  name: BGSSaveLoadGame::AddChange  // src: LE_MAP (?AddChange@BGSSaveLoadGame@@QAE_NPAVTESForm@@VBGSChangeFlags@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 6.4)
char BGSSaveLoadGame::AddChange(int* form /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, char force /* src: GUESS (medium) */) {
    SKD_FN(140616ce0);
    Struct_140616ce0_tls* tls = (Struct_140616ce0_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) per-thread state block
    // Bail out while the thread or the object is in a restricted state, unless forced.
    if (((tls->threadSpecificFlags & 1) || (this->globalFlags & 1)) && !force)
        return 0;
    int formFlags = form[4];  // src: GUESS (medium)
    if (formFlags & 0x4000)
        return 0;
    unsigned formId = form[5];  // src: GUESS (medium)
    if (!formId)
        return 0;
    if ((formFlags & 0x20) && TESDataHandler_IsFormIDCreated((char*)g_pTESDataHandler, (char*)(uintptr_t)formId)) {
        Opaque_140616ce0_owner* owner = (Opaque_140616ce0_owner*)((TESForm*)form)->AsReference2();  // src: GUESS (low)
        if (!owner || !TESObjectREFR_GetRefPersists((char*)owner))
            return 0;
    }
    BGSSaveLoadChangesMap_AddChangeFlags((char*)this->changesMap, form[5], flags);
    return 1;
}

// sub_140618150  name: BGSSaveLoadGame::IsFormUnloaded  // src: FO4_PDB (order: between 140618130 and 1406181c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 37, here 36)
// sub_140618150: returns (*sub_1406134a0(self->+0x330, &tmp, id) != 0) as bool
bool BGSSaveLoadGame::IsFormUnloaded(unsigned int id /* src: GUESS (medium) */) {
    SKD_FN(140618150);
    s64 tmp;  // src: GUESS (low) out-parameter of sub_1406134a0, value unused
    return *BGSSaveLoadChangesMap_GetChangeBuffer(this->changesMap, &tmp, id) != 0;
}
