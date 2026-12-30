// RegSettingCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RegSettingCollection.h
#include "types/Struct_140fc2530.h"
#include "types/RegSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "types/SettingT.h"
#include <string.h>
#include <stdint.h>
#include <intrin.h>
struct Setting;
struct SettingCollection;

namespace {
// Struct_140ffada0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ffada0_entry {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (low) (field of Setting)
};
static_assert(sizeof(Struct_140ffada0_entry) == 0x18, "Struct_140ffada0_entry layout");
}
extern "C" void* SettingCollectionList_Setting_dtor(SettingCollection*);  // 14019afb0
struct Struct_140ffada0;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int Setting_DataSize(Setting* self);  // 140fc2530
extern "C" int Setting_DataType(const void* name);  // 140fc25d0
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" Setting* Setting_assign(void* self, const char* value);  // 140fc2390
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}
// sub_140ffb0a0: classify sub_140fc25d0(a1->[0x10]) -> 0:3, 6:1, other:4
namespace {
// Struct_140ffb0a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffb0a0_self {
    unsigned char _pad_0[0x10];
    void* key;  // 10  // src: FO4_PDB (confidence: medium) (Setting::pKey)
};
static_assert(sizeof(Struct_140ffb0a0_self) == 0x18, "Struct_140ffb0a0_self layout");
}

// sub_140661ea0  name: RegSettingCollection::~RegSettingCollection  // src: COMMONLIB (vtable slot 0x0: ~RegSettingCollection() override)
// sub_140661ea0: base dtor call, then conditional sized delete (0x128) if flag bit0 set; returns this.
RegSettingCollection* RegSettingCollection::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140661ea0);
    SettingCollectionList_Setting_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x128u);
    return this;
}

// sub_140ffada0  name: RegSettingCollection::WriteSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// Writes a registry value (name at a2+0x10, data at a2+8) to the key in a1[0x22], opening it lazily via vtable; returns success.
unsigned int RegSettingCollection::WriteSetting(char* entry /* src: GUESS (medium) */) {
    SKD_FN(140ffada0);
    HKEY* self /* src: GUESS (medium) */ = (HKEY*)this;
    Struct_140fc2530* valueName = (Struct_140fc2530*)((Struct_140ffada0_entry*)entry)->name;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    if (valueName) {
        HKEY key = self[0x22];  // src: GUESS (medium)
        HKEY openKey = key;  // src: GUESS (medium)
        if (!key) {
            ((RegSettingCollection*)self)->OpenHandle(true);
            openKey = self[0x22];
        }
        if (openKey) {
            DWORD cbData = Setting_DataSize((Setting*)entry);  // src: GUESS (medium)
            DWORD regType = Setting_DataType(valueName);  // src: GUESS (medium)
            char Destination[0x58];  // src: GUESS (low) (stack buffer for the rewritten name)
            if (regType == 1) {
                strcpy_s(Destination, 0x40, (char*)valueName);
                Destination[0] = 0x73;
                valueName = (Struct_140fc2530*)Destination;
            }
            result = RegSetValueExA(self[0x22], (char*)valueName, 0, regType, (const BYTE*)(entry + 8), cbData) == 0;
        }
        if (!key)
            ((RegSettingCollection*)self)->CloseHandle();
    }
    return (unsigned int)(bool)(result);
}

// sub_140ffae90  name: RegSettingCollection::ReadSetting  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of SettingCollection<Setting>; the name our header has for it from CommonLib)
// sub_140ffae90: query registry value into setting object
unsigned int RegSettingCollection::WriteSetting(SettingT* setting /* src: GUESS (high) */) {
    SKD_FN(140ffae90);
    RegSettingCollection* self /* src: GUESS (high) */ = this;
    const char* name = setting->name;  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (medium)
    if (!name)
        return (unsigned int)(bool)(ok);

    HKEY hKey = (HKEY)self->handle;  // src: GUESS (medium)
    HKEY curKey = hKey;  // src: GUESS (medium)
    if (!hKey) {
        // lazily opens the key via vtable slot 0x28 when it is not yet open
        self->OpenHandle(false);
        curKey = (HKEY)self->handle;
    }

    if (curKey) {
        DWORD cbData = Setting_DataSize((Setting*)setting);  // src: GUESS (medium)
        int kind = Setting_DataType(setting->name);  // src: GUESS (medium)
        DWORD type;  // src: GUESS (medium)
        BYTE* lpData;  // src: GUESS (medium)
        char dest[64];  // src: GUESS (medium)
        BYTE data[296];  // src: GUESS (medium)

        if (kind != 0) {
            if (kind == 6) {
                type = 1;
                strcpy_s(dest, 0x40, name);
                lpData = data;
                dest[0] = 's';
                name = dest;
                data[0] = 0;
                cbData = 0x104;
                goto do_query;
            }
            type = 4;
        } else {
            type = 3;
        }
        lpData = reinterpret_cast<BYTE*>((char*)&setting->data);

    do_query:
        LSTATUS status = RegQueryValueExA((HKEY)self->handle, name, nullptr, &type, lpData, &cbData);  // src: GUESS (medium)
        ok = (status == 0);
        if (!status && type == 1)
            Setting_assign(setting, reinterpret_cast<const char*>(data));
    }

    if (!hKey)
        // releases the key again when this call opened it
        self->CloseHandle();

    return (unsigned int)(bool)(ok);
}

// sub_140ffafe0  name: RegSettingCollection::OpenHandle  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of SettingCollection<Setting>; the name our header has for it from CommonLib; LE: Open)
bool RegSettingCollection::ReadSetting(char create /* src: GUESS (high) */) {
    SKD_FN(140ffafe0);
    if (create) {
        DWORD dwDisposition;  // src: GUESS (medium)
        return RegCreateKeyExA(HKEY_LOCAL_MACHINE, this->subKey, 0, nullptr, 0, 0xF003F, nullptr,
                               (PHKEY) & this->handle, &dwDisposition) == 0;
    }
    return RegOpenKeyExA(HKEY_LOCAL_MACHINE, this->subKey, 0, 0xF003F, (PHKEY) & this->handle) == 0;
}

// sub_140ffb060  name: RegSettingCollection::CloseHandle  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of SettingCollection<Setting>; the name our header has for it from CommonLib)
bool RegSettingCollection::Open() {
    SKD_FN(140ffb060);
    HKEY h = (HKEY)this->handle;
    if (!h)
        return true;
    LSTATUS r = RegCloseKey(h);
    this->handle = 0;
    return r == 0;
}

// sub_140662f00  name: RegSettingCollection::LoadSubKey  // src: GUESS (confidence: medium) (copies key into subKey, calls vtable open/validate, then ReadAllSettings and CloseHandle on success)
// sub_140662f00: tag-scoped string copy into a1+8, then vtable-driven validate/commit/finish; returns the validate result.
long long RegSettingCollection::LoadSubKey(const char* srcKey /* src: GUESS (medium) */) {
    SKD_FN(140662f00);
    TagScope ts;  // src: GUESS (low) (RAII tag scope guard)
    if (srcKey) {
        char* keyDst = this->subKey;  // src: GUESS (medium)
        if (srcKey != keyDst)
            strcpy_s(keyDst, 0x104, srcKey);
    } else {
        this->subKey[0] = 0;
    }
    unsigned char validated = (unsigned char)this->OpenHandle(0);  // src: GUESS (medium)
    if (validated) {
        this->ReadAllSettings();
        this->CloseHandle();
    }
    return validated;  // src: GUESS (low)
}

// sub_140ffb0a0  name: RegSettingCollection::GetType  // src: FO4_PDB (order: between 140ffb060 and 140ffb0e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 50, here 50)
// sub_140ffb0a0: classify sub_140fc25d0(a1->[0x10]) -> 0:3, 6:1, other:4
// static
int RegSettingCollection::GetType(void* self__p) {
    SKD_FN(140ffb0a0);
    Struct_140ffb0a0_self* self /* src: GUESS (medium) */ = (Struct_140ffb0a0_self*)self__p;
    int classId = ((int (*)(void* p))Setting_DataType)(self->key);  // src: GUESS (low)
    if (!classId)
        return 3;
    if (classId != 6)
        return 4;
    return 1;
}
