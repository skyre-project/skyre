// name: BSBizIntEventHelper::GetPersistentUuid  // src: EXE ('BSBizIntEventHelper: GetPersistentUuid: %s (%08x, %08x, %08x, %08x)')
// Writes the identifier that the game sends with its statistics into `text`. The first time it makes one and saves it in the game's settings.
// Where statistics are not allowed, it forgets the identifier, and the text is empty.
// flags: -Ot
#include "bs_game_types.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names

struct IdentifierText {  // a BSString with a buffer of its own
    char buffer[40];                    // 00
    char* text;                         // 28
    unsigned short length;              // 30
    unsigned short capacity;            // 32
};
static_assert(offsetof(IdentifierText, text) == 0x28 && offsetof(IdentifierText, capacity) == 0x32, "IdentifierText layout");
struct Guid {
    unsigned data1;                     // 00
    unsigned short data2;               // 04
    unsigned short data3;               // 06
    unsigned char data4[8];             // 08
};
static_assert(sizeof(Guid) == 0x10, "GUID layout");
struct Identifier {
    unsigned words[4];  // 00
};

extern "C" __declspec(dllimport) long __stdcall CoCreateGuid(void* guid);
extern "C" unsigned DAT_1420d5068;  // the values of four settings: the parts of the identifier
extern "C" unsigned DAT_1420d5080;
extern "C" unsigned DAT_1420d5098;
extern "C" unsigned DAT_1420d50b0;
extern "C" void* BSWin32SystemUtility_func();  // 141598ef0
extern "C" bool BSSystemUtility_CallVirtualSlot8(void* self);  // 1415993d0: statistics are allowed
extern "C" void sub_141291c00(IdentifierText* self, const char* format, ...);  // Format
extern "C" void DebugLogPrintf(const char* format, ...);  // 1405ec450: a message for the log
extern "C" void crt_memcpy_s_0c240(char* to, size_t room, const char* from, size_t size);  // 14010c240: memcpy_s
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310: the collection that keeps these settings

static __forceinline void Clear(IdentifierText* self) {
    if (self->capacity == 0) {
        self->text = self->buffer;
        self->capacity = sizeof(self->buffer);
    }
    if (!self->text)
        return;
    if (self->text != str_Empty_19)
        crt_memcpy_s_0c240(self->text, self->capacity, str_Empty_19, 0);
    self->text[0] = 0;
    self->length = 0;
}

static __forceinline void Write(IdentifierText* self, const Identifier& id) {
    sub_141291c00(self, "%08x-%04hx-%04hx-%04hx-%04hx%08x", id.words[0], id.words[1] >> 16, id.words[1] & 0xFFFF, id.words[2] >> 16, id.words[2] & 0xFFFF,
                  id.words[3]);
}

static __forceinline unsigned BigEndian(const unsigned char* bytes) {
    return bytes[0] << 24 | bytes[1] << 16 | bytes[2] << 8 | bytes[3];
}

static __forceinline Identifier Generate() {
    Guid guid;
    CoCreateGuid(&guid);
    return {guid.data1, (unsigned)guid.data2 << 16 | guid.data3, BigEndian(guid.data4), BigEndian(guid.data4 + 4)};
}

static __forceinline void Remember(const Identifier& id) {
    uPersistentUuidData0_Bethesda_net = id.words[0];
    uPersistentUuidData1_Bethesda_net = id.words[1];
    uPersistentUuidData2_Bethesda_net = id.words[2];
    uPersistentUuidData3_Bethesda_net = id.words[3];
}

static __forceinline void SaveSettings() {
    INISettingCollection* settings = SettingT_INIPrefSettingCollection_InitCollection();
    const bool isThere = (char*)settings + 8 != nullptr;  // as in retail: it asks this about the member at 8
    if (isThere && settings->OpenHandle(true)) {
        settings->WriteAllSettings();
        settings->CloseHandle();
    }
}

extern "C" void sub_1412915e0(void* self, IdentifierText* text) {
    if (!BSSystemUtility_CallVirtualSlot8(BSWin32SystemUtility_func())) {
        Remember({});
        Clear(text);
        return;
    }
    if (uPersistentUuidData0_Bethesda_net != 0) {
        Write(text, {uPersistentUuidData0_Bethesda_net, uPersistentUuidData1_Bethesda_net, uPersistentUuidData2_Bethesda_net, uPersistentUuidData3_Bethesda_net});
        DebugLogPrintf("BSBizIntEventHelper: GetPersistentUuid: %s (%08x, %08x, %08x, %08x)", TextOf(text->text), uPersistentUuidData0_Bethesda_net, uPersistentUuidData1_Bethesda_net, uPersistentUuidData2_Bethesda_net,
                      uPersistentUuidData3_Bethesda_net);
        return;
    }
    Identifier id = Generate();
    Write(text, id);
    DebugLogPrintf("BSBizIntEventHelper: GenerateUuid: %s (%08x, %08x, %08x, %08x)%s", TextOf(text->text), id.words[0], id.words[1], id.words[2], id.words[3],
                  " [write]");
    Remember(id);
    SaveSettings();
}
