// BSScript__CompiledScriptLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__CompiledScriptLoader.h
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include <intrin.h>
#include "types/CompiledScriptObjectTemplate.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b1040(void* dst, void* src);
void BSFixedString_Release(void* fs);
void* InputEvent_QUserEvent_7eed0();
unsigned char BSScript_Internal_ReadableStringTable_ReadString(void* strtab, void* store, void* outName);  // CompiledScriptLoader::ReadStringIndex
void UserFlagTable_InsertOrAssign_a7760(void* table, void* name, void* flag, void* outSlot);  // UserFlagTable::InsertOrAssign
void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* scriptName, const char* msg, unsigned sev);  // BSScript::ErrorLogger::Log
extern char str_141b26110[];
extern char str_141b26140[];
extern char str_141b26170[];
}
namespace {
struct FS {  // scoped BSFixedString holding the empty string
    void* h;
    FS() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    ~FS() { BSFixedString_Release(this); }
};
struct Store {
    void** vt;
    unsigned rc;
    unsigned char swap;
};
inline int StoreRead(void* s, unsigned n, void* dst) {
    // virtual slot 4: read n bytes into dst
    return ((int (*)(void*, unsigned int, void*))(*(const SkyrimScript__Store_vtbl**)s)->Read)(s, n, dst);  // class: GUESS (confidence: low) (read, not recorded)
}
inline const char** StoreName(void* s) {
    // virtual slot 8: current store name, used for error reporting
    return ((const char** (*)(void*))(*(const SkyrimScript__Store_vtbl**)s)->StoreName)(s);  // class: GUESS (confidence: low) (read, not recorded)
}
}
extern "C" {
void BSScript_UnlinkedTypes_Object_ClearClassInfo(void* out);
unsigned char BSScript_Internal_ReadableStringTable_ReadString(void* strtab, void* store, void* outName);
unsigned char BSScript_CompiledScriptLoader_ReadObject(void* loader, void* out);
int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);
void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* scriptName, const char* msg, unsigned sev);
extern char str_141b261a0[];
extern char str_141b261c8[];
extern char str_141b261f0[];
extern char str_141b26218[];
}
namespace {
struct Store_1414a5220 {
    void** vt;
    unsigned rc;
    unsigned char swap;
};
inline int StoreRead_1414a5220(void* s, unsigned n, void* dst) {
    return ((int (*)(void*, unsigned int, void*))(*(const SkyrimScript__Store_vtbl**)s)->Read)(s, n, dst);  // class: GUESS (confidence: low) (read, not recorded)
}
inline const char** StoreName_1414a5220(void* s) {
    return ((const char** (*)(void*))(*(const SkyrimScript__Store_vtbl**)s)->StoreName)(s);  // class: GUESS (confidence: low) (read, not recorded)
}
}

// sub_1414a50a0  name: BSScript::CompiledScriptLoader::ReadUserFlagInfo  // src: LE_MAP (?ReadUserFlagInfo@CompiledScriptLoader@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@@Z, matched by unique string "Error reading user flag info count from store.")
// sub_1414a50a0 -- CompiledScriptLoader::ReadUserFlags(this = loader, out = UnlinkedTypes::Object*)
// Reads a u16 count (byte-swapped when the store flag +0xC is set); for each entry reads a string-table index
// (-> BSFixedString name) and a u8 flag index and inserts {name, flag} into the user-flag table at out+0x58.
// Any read failure is reported through the ErrorLogger (loader+8, severity 3) and makes the result false.
unsigned char BSScript__CompiledScriptLoader::ReadUserFlags(char* arUnlinkedClass /* name src: FO4_PDB */) {
    SKD_FN(1414a50a0);
    unsigned char ok = 1;  // src: GUESS (medium)
    unsigned short i = 0;  // src: GUESS (medium)
    unsigned short count = 0;  // src: GUESS (medium)
    SkyrimScript__Store* store = this->scriptStore;  // src: GUESS (medium)
    unsigned short raw = 0;  // src: GUESS (medium)
    if (StoreRead(store, 2, &raw)) {
        BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *StoreName(this->scriptStore), str_ErrorReadingUserFlagInfoCountFromStore, 3);
        ok = 0;
    } else {
        count = raw;
        if (store->swapBytes) count = _rotr16(raw, 8);  // store is big-endian
    }
    if (ok) {
        while (1) {
            if (i >= count) return ok;
            FS name;  // src: GUESS (medium)
            // string-table index is read into the name via the loader's readable string table (+0x18)
            if (!BSScript_Internal_ReadableStringTable_ReadString(this->readableStringTable, this->scriptStore, &name)) {
                BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *StoreName(this->scriptStore), str_ErrorReadingUserFlagNameFromStore, 3);
                ok = 0;
            } else {
                unsigned char idx;  // src: GUESS (medium)
                if (StoreRead(this->scriptStore, 1, &idx)) {
                    BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *StoreName(this->scriptStore), str_ErrorReadingUserFlagIndexFromStore, 3);
                    ok = 0;
                } else {
                    unsigned char flag = idx;  // src: GUESS (medium)
                    u64 slot;  // src: GUESS (low)
                    // insert {name, flag} into the user-flag table at out+0x58
                    UserFlagTable_InsertOrAssign_a7760(arUnlinkedClass + 0x58, &name, &flag, &slot);
                }
            }
            ++i;
            if (!ok) return ok;
        }
    }
    return ok;
}

// sub_1414a5220  name: BSScript::CompiledScriptLoader::FindObject  // src: LE_MAP (?FindObject@CompiledScriptLoader@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@ABVBSFixedStringCI@@@Z, matched by unique string "Error reading object count from store.")
// sub_1414a5220 -- CompiledScriptLoader::ReadObjects(this = loader, out = UnlinkedTypes::Object*, const char* const* name)
// Reads the u16 object count, then per object {string-index name -> out+0x80, u32 size}. A non-matching object (name handle
// != *name) is skipped with Store::Seek(size, 1); the matching one is parsed by ReadObjectBody (sub_1414a5420).
// Missing object -> warning (severity 2) "Unable to find object \"%s\"".
unsigned char BSScript__CompiledScriptLoader::ReadObjects(CompiledScriptObjectTemplate* out /* src: GUESS (medium) */, const char* const* name /* src: GUESS (medium) */) {
    SKD_FN(1414a5220);
    SkyrimScript__Store* store = this->scriptStore;
    unsigned short i = 0;  // src: GUESS (high) (loop index over object count)
    unsigned short count = 0;  // src: GUESS (high) (u16 object count)
    unsigned short raw = 0;  // src: GUESS (medium) (raw count before byte swap)
    unsigned char ok = 1;  // src: GUESS (medium) (success flag, cleared on error)
    if (StoreRead_1414a5220(store, 2, &raw)) {
        // ErrorLogger::Log: count read failed
        BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *StoreName_1414a5220(this->scriptStore), str_ErrorReadingObjectCountFromStore, 3);
        ok = 0;
    } else {
        volatile unsigned short c = raw;  // src: GUESS (low) (byte-swapped copy of raw)
        if (store->swapBytes) c = _rotr16(c, 8);
        count = c;
    }
    char found = 0;  // src: GUESS (high) (set once the named object is parsed)
    for (; ok; ++i) {
        if (found || i >= count) {
            if (!found) {
                char buf[0x400];  // src: GUESS (high) (message buffer for the warning)
                crt_sprintf_s_18990(buf, 0x400, str_UnableToFindObjectS, *name);
                BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *StoreName_1414a5220(this->scriptStore), buf, 2);
            }
            return ok;
        }
        // UnlinkedTypes::Object::Clear: reset the output slot before reading the next object
        BSScript_UnlinkedTypes_Object_ClearClassInfo(out);
        const char* msg;  // src: GUESS (medium) (error text for the failing read)
        // CompiledScriptLoader::ReadStringIndex: name handle goes to out+0x80
        if (BSScript_Internal_ReadableStringTable_ReadString(this->readableStringTable, this->scriptStore, &out->states)) {
            SkyrimScript__Store* s = this->scriptStore;  // src: GUESS (low) (store alias inside the loop)
            unsigned size;  // src: GUESS (medium) (per-object byte size)
            unsigned rd;  // src: GUESS (medium) (raw u32 size read)
            if (!StoreRead_1414a5220(s, 4, &rd)) {
                volatile unsigned sz = rd;  // src: GUESS (low) (byte-swapped copy of rd)
                if (s->swapBytes) sz = _byteswap_ulong(sz);
                size = sz;
                if ((const char*)out->states == *name) {
                    // matching object: parse its body
                    ok = BSScript_CompiledScriptLoader_ReadObject(this, out);
                    found = 1;
                } else {
                    // not ours: skip its body via Store_1414a5220::Seek(size, 1)
                    this->scriptStore->Seek(size, 1);
                }
                continue;
            }
            msg = str_ErrorReadingObjectSizeFromStore;
        } else {
            msg = str_ErrorReadingObjectNameFromStore;
        }
        BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *StoreName_1414a5220(this->scriptStore), msg, 3);
        ok = 0;
    }
    return ok;
}
