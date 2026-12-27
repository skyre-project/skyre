// HUDData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDData.h
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <intrin.h>
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "global_names.h"  // global names
// Sets TLS tag 0x46 around a conditional object allocation/init via sub_14116e1b0 / sub_14010d710 / sub_1401b47f0.
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int _tls_index;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagGuard {
    unsigned* p;
    unsigned old;
    ~TagGuard() { *p = old; }
};
}
extern "C" char DAT_1419847e8[];
extern "C" char DAT_1418eec18[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BSStr_14098da10;

// sub_140936340  name: HUDData::GenerateHUDMessage  // src: COMMONLIB (CommonLibSSE-po3)
__int64 HUDData::GenerateHUDMessage(char showFlag /* src: GUESS (medium) */) {
    SKD_FN(140936340);
    __int64 result = __readgsqword(0x58);
    unsigned* tagSlot = (unsigned*)(((unsigned long long*)result)[_tls_index] + 0x768);  // src: GUESS (medium)
    TagGuard guard = {tagSlot, *tagSlot};  // src: GUESS (low)
    *tagSlot = 0x46;
    if (g_pUIMessageQueue) {
        result = (__int64)g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));
        HUDData* hud = (HUDData*)result;  // src: GUESS (high)
        if (result) {
            *(char*)&((HUDData*)result)->show = showFlag;
            BSString_Set_0d710((BSStr*)&((HUDData*)result)->text.data, (char*)this, 0);
            hud->type = 0x17;
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hud);
        }
    }
    return result;
}

// sub_14098d420  name: HUDData::~HUDData  // src: COMMONLIB (vtable slot 0x0: ~HUDData() override)
// HUDData scalar deleting destructor: vptr fixups, base dtor at +0x18, optional delete (size 0x48).
HUDData* HUDData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14098d420);
    *((void**)this) = HUDData_vftable;
    FreeBlockAndNull((char*)this + 0x18);
    *((void**)this) = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_14098da10  name: HUDData::CreateHUDData  // src: LE_MAP (?CreateHUDData@HUDData@@SAPAVIUIMessageData@@W4HUD_DATA_TYPE@@_NPBDI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 7.7 above the next one)
// sub_14098da10: guarded allocation via sub_14116e1b0, then fill byte/dword fields and copy string.
// static
IUIMessageData* HUDData::CreateHUDData(int msgType /* src: GUESS (low) */, char flags /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, int param /* src: GUESS (low) */) {
    SKD_FN(14098da10);
    if (!g_pUIMessageQueue || !g_pInterfaceStrings)
        return nullptr;
    HUDData* message = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    HUDData* allocated = message;  // src: GUESS (medium) (kept for the return after the string copy)
    if (message) {
        // +0x40 flag byte, +0x18 string buffer, +0x10 type, +0x44 extra dword
        *(char*)&message->show = flags;
        BSString_Set_0d710(&message->text, text, 0);  // src: GUESS (low)
        message = allocated;
        allocated->type = msgType;
        allocated->typeData = param;
    }
    return message;  // src: GUESS (low)
}

// sub_14098dab0  name: HUDData::CreateHUDData  // src: LE_MAP (?CreateHUDData@HUDData@@SAPAVIUIMessageData@@W4HUD_DATA_TYPE@@PBD@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 9.4)
// sub_14098dab0 -- create a record via the global factory (DAT_1421a05c0, key at DAT_1421a05c8+0x10),
// optionally copy a non-empty name into +0x18 and store the id at +0x10.
// static
HUDData* HUDData::CreateHUDData_14098dab0(unsigned id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    SKD_FN(14098dab0);
    if (g_pUIMessageQueue != 0 && g_pInterfaceStrings != 0) {
        HUDData* hudData = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
        if (hudData != nullptr) {
            // +0x18 is the text BSString; copy the name into it when present
            if (name != 0 && *name != 0) ((bool (*)(void*, const char*, unsigned int))BSString_Set_0d710)(&hudData->text, name, 0);  // src: GUESS (low)
            hudData->type = id;
        }
        return hudData;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_14098db30  name: HUDData::SetHUDPickRef  // src: LE_MAP (?SetHUDPickRef@HUDData@@SAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.3 above the next one)
// sub_14098db30 -- under alloc tag 0x46, allocate an event record, fill it from *p1 and dispatch it.
// static
void HUDData::SetHUDPickRef(unsigned int* crosshairHandle /* src: GUESS (medium) */) {
    SKD_FN(14098db30);
    TagScope tag(0x46);
    HUDData* hudData = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (hudData) {
        hudData->crosshairRef = *crosshairHandle;
        hudData->type = 8;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hudData);
    }
}
