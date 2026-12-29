// INISettingCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/INISettingCollection.h
#include "types/INISettingCollection.h"
#include "types/SettingT.h"
#include <windows.h>
#include <string.h>
#include "types/SettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
struct SettingCollection;
struct SettingT;
extern "C" void* SettingCollectionList_Setting_dtor(SettingCollection*);  // 14019afb0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct Struct_140fc2530;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int Setting_DataType(const void* name);  // 140fc25d0
extern "C" void INISettingCollection_MainKey(void* src, void* dst);  // 140fd11f0
extern "C" void INISettingCollection_SubKey(SettingT* src, void* dst);  // 140fd1250
#pragma function(strcmp)
extern "C" int sscanf_956b0(char* Buffer, char* Format, ...);  // 140a956b0
extern "C" Setting* Setting_assign(void* self, const char* value);  // 140fc2390
extern "C" const char* DAT_1420779f0;
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b59bf0[];
extern "C" char DAT_141a69e18[];
extern "C" char DAT_141a69e28[];
extern "C" char DAT_141a69e38[];
extern "C" char DAT_141a69df8[];
extern "C" char DAT_141a69e08[];
extern "C" char* crt_strchr_a97e0(const char* s, int c);
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned long long n, const char* src, unsigned long long cnt);

// sub_1401925a0  name: INISettingCollection::~INISettingCollection  // src: COMMONLIB (vtable slot 0x0: ~INISettingCollection() override)
// sub_1401925a0: calls sub_14019afb0(this); if (flags & 1) sub_1415a743c(this, 0x128); returns this
INISettingCollection* INISettingCollection::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401925a0);
    SettingCollectionList_Setting_dtor(this);
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x128);
    return this;
}

// sub_140fd0c20  name: INISettingCollection::WriteSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// Formats a typed value (switch on sub_140fc25d0 type code) and writes it via WritePrivateProfileStringA.
unsigned int INISettingCollection::WriteSetting(void* src /* src: GUESS (medium) */) {
    SKD_FN(140fd0c20);
    bool wrote = false;  // src: GUESS (medium)
    SettingT* record = (SettingT*)src;  // src: GUESS (medium)
    if (record->name) {
        INISettingCollection* openedHandle = this->handle;  // src: GUESS (medium)
        INISettingCollection* activeHandle = openedHandle;  // src: GUESS (medium)
        if (!openedHandle) {
            this->OpenHandle(true);
            activeHandle = this->handle;
        }
        if (activeHandle) {
            int typeCode = Setting_DataType(record->name) - 1;  // src: GUESS (medium)
            char AppName[64];  // src: GUESS (medium)
            char KeyName[64];  // src: GUESS (medium)
            char String[512];  // src: GUESS (medium)
            char* valuePtr = 0;  // src: GUESS (medium)
            INISettingCollection_MainKey(record, AppName);
            INISettingCollection_SubKey(record, KeyName);
            switch (typeCode) {
            case 0:
            case 2:
                crt_sprintf_s_18990(String, 0x200u, "%d", (*(unsigned int*)&record->data));
                goto LABEL_11;
            case 4:
                crt_sprintf_s_18990(String, 0x200u, "%.4f", (double)*(float*)&record->data);
                goto LABEL_11;
            case 5:
                valuePtr = (*(char**)&record->data);
                goto LABEL_12;
            case 6:
                crt_sprintf_s_18990(String, 0x200u, "%u,%u,%u",
                                    (*(unsigned int*)&record->data) >> 24,
                                    ((*(unsigned int*)&record->data) >> 16) & 0xFF,
                                    ((*(unsigned int*)&record->data) >> 8) & 0xFF);
                goto LABEL_11;
            case 7:
                crt_sprintf_s_18990(String, 0x200u, "%u,%u,%u,%u",
                                    (*(unsigned int*)&record->data) >> 24,
                                    ((*(unsigned int*)&record->data) >> 16) & 0xFF,
                                    ((*(unsigned int*)&record->data) >> 8) & 0xFF,
                                    (*(unsigned int*)&record->data) & 0xFF);
                goto LABEL_11;
            default:
                crt_sprintf_s_18990(String, 0x200u, "%u", (*(unsigned int*)&record->data));
            LABEL_11:
                valuePtr = String;
            LABEL_12:
                // WritePrivateProfileStringA takes the section and key names and the value string.
                wrote = WritePrivateProfileStringA(AppName, KeyName, valuePtr, this->subKey) != 0;
                break;
            }
        }
        if (!openedHandle)
            this->CloseHandle();
    }
    return (unsigned int)(bool)(wrote);
}

// sub_140fd0e10  name: INISettingCollection::ReadSetting  // src: LE_MAP (?ReadSetting@INISettingCollection@@UAE_NAAVSetting@@@Z, matched by unique string "%u,%u,%u,%u"; was: INISettingCollection::WriteSetting (src: FNV_XBOX_PDB))
// sub_140fd0e10 -- INISettingCollection::ReadSetting(Setting*) (vtable +0x20)
unsigned int INISettingCollection::WriteSetting(SettingT* setting /* src: GUESS (medium) */) {
    SKD_FN(140fd0e10);
    unsigned green, red, blue;  // src: GUESS (medium) (rgb/rgba components parsed by sub_140a956b0)
    bool ok = false;  // src: GUESS (medium) (success flag returned in al)
    if (setting->name) {
        INISettingCollection* wasOpen = this->handle;  // src: GUESS (medium) (handle state before this call)
        INISettingCollection* handle = wasOpen;
        if (!wasOpen) {
            this->OpenHandle(true);
            handle = this->handle;
        }
        if (handle) {
            unsigned alpha;  // src: GUESS (medium) (fourth component of the 0xRRGGBBAA case)
            char pmainKey[64] /* name src: FO4_PDB */;  // name was: section (GUESS medium) (INI section name)
            char psubKey[64] /* name src: FO4_PDB */;  // name was: key (GUESS medium) (INI key name)
            char buf[512];  // src: GUESS (medium) (raw value read from the INI)
            char sDefault[256] /* name src: FO4_PDB */;  // name was: def (GUESS medium) (formatted default value)
            char lang[2048];  // src: GUESS (medium) (localized section name)
            char str[2048];  // src: GUESS (medium) (string value read from the INI)
            long long type = Setting_DataType(setting->name);  // src: GUESS (medium) (setting type id)
            INISettingCollection_MainKey(setting, pmainKey);
            INISettingCollection_SubKey(setting, psubKey);
            switch (type) {
            case 0:
                *(bool*)&setting->data = GetPrivateProfileIntA(pmainKey, psubKey, (*(unsigned char*)&setting->data) != 0, this->subKey) != 0;
                break;
            case 1:
                *(unsigned char*)&setting->data = GetPrivateProfileIntA(pmainKey, psubKey, (*(int*)&setting->data), this->subKey);
                break;
            case 5:
                crt_sprintf_s_18990(sDefault, 0x100, str_F, *(float*)&setting->data);
                if (GetPrivateProfileStringA(pmainKey, psubKey, sDefault, buf, 0x200, this->subKey))
                    ok = sscanf_956b0(buf, str_F, (float*)&setting->data) == 1;
                break;
            case 6:
                if (!strcmp(pmainKey, str_LANGUAGE)) {
                    GetPrivateProfileStringA(str_General, str_sLanguage, sLanguage_General, lang, 0x200, this->subKey);
                    long long i = 0;  // src: GUESS (medium) (index into lang)
                    char ch;  // src: GUESS (medium) (current character copied from lang)
                    do {
                        ch = lang[i];
                        pmainKey[i++] = ch;
                    } while (ch);
                }
                GetPrivateProfileStringA(pmainKey, psubKey, (*(const char**)&setting->data), str, 0x200, this->subKey);
                Setting_assign(setting, str);
                break;
            case 7:
                if (GetPrivateProfileStringA(pmainKey, psubKey, str_Empty_19, buf, 0x200, this->subKey)) {
                    ok = sscanf_956b0(buf, str_UUU, &red, &green, &blue) == 3;
                    *(unsigned*)&setting->data = ((((red << 8) | (unsigned char)green) << 8 | (unsigned char)blue) << 8) | 0xff;
                }
                break;
            case 8:
                if (GetPrivateProfileStringA(pmainKey, psubKey, str_Empty_19, buf, 0x200, this->subKey)) {
                    ok = sscanf_956b0(buf, str_UUUU, &red, &green, &blue, &alpha) == 4;
                    *(unsigned*)&setting->data = ((((red << 8) | (unsigned char)green) << 8 | (unsigned char)blue) << 8) | (unsigned char)alpha;
                }
                break;
            default:
                *(int*)&setting->data = GetPrivateProfileIntA(pmainKey, psubKey, (*(int*)&setting->data), this->subKey);
                break;
            }
        }
        if (!wasOpen)
            this->CloseHandle();
    }
    return (unsigned int)(bool)(ok);
}

// sub_140fd11f0  name: INISettingCollection::MainKey  // src: FO4_PDB (INISettingCollection::MainKey, Diaphora partial match (Same MD Index and constants, ratio 0.938), agrees with candidate rank 1)
// sub_140fd11f0: if out != null, copy text after ':' of *(ctx+0x10) (or "MAIN") into out[0x40] via strcpy_s
// static
// body: MUDCRAB (unmapped/support/IniSettings_fd11f0.cpp)
void INISettingCollection::MainKey(SettingT* arSetting /* name src: FO4_PDB */, char* apMainKey /* name src: FO4_PDB */) {
    SKD_FN(140fd11f0);
    const char* src = "MAIN";  // src: GUESS (medium)
    if (apMainKey) {
        const char* text = arSetting->name;  // src: GUESS (medium)
        if (text) {
            // Category is the part after the ':' separator; no separator means the default.
            char* colon = crt_strchr_a97e0(text, 0x3A);  // src: GUESS (high)
            if (colon)
                src = colon + 1;
        }
        strcpy_s(apMainKey, 0x40, src);
    }
}

// sub_140fd1250  name: INISettingCollection::SubKey  // src: LE_MAP (?SubKey@INISettingCollection@@SAXAAVSetting@@PAD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fd1250: copy *(a1+0x10) into a2 up to the first ':' (or whole string), NUL-terminate.
// static
void INISettingCollection::SubKey(SettingT* self /* src: GUESS (medium) */, char* prefixOut /* src: GUESS (medium) */) {
    SKD_FN(140fd1250);
    if (prefixOut) {
        *prefixOut = 0;
        const char* text = self->name;  // src: GUESS (medium)
        if (text) {
            char* colon = crt_strchr_a97e0(text, 0x3a);  // src: GUESS (medium) (strchr-like ':' search)
            unsigned long long len;  // src: GUESS (medium)
            if (colon) {
                len = colon - text;
            } else {
                len = ~0ULL;
                do {
                    ++len;
                } while (text[len]);
            }
            strncpy_s(prefixOut, len + 1, text, len);
            prefixOut[len] = 0;
        }
    }
}
