// name: TESFile::GetLocalizedString  // src: GUESS (confidence: low) (builds a name from src+0x58, looks up a string-table map by extension, then reads the indexed string)
// sub_14020dc20: resolve localized fixed string by ID
#include <stdint.h>
#include "types/LocalizedStringTable.h"
#include "global_names.h"  // global names
struct LocalizedStringTable;

// Opaque_14020dc20_empty: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020dc20_empty;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_142079578[];
extern "C" const char* DAT_142079530;
extern "C" unsigned char DAT_1420795c8;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" LocalizedStringTable* BGSLocalizedStrings_GetOrCreateStringTable(void* map, void* name, const char* ext, unsigned char cache);  // 1402102a0
extern "C" void StringFileInfo_ResolveID(LocalizedStringTable* entry /* src: GUESS (low) */, int id /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 140211cf0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&p); }
};
}

extern "C" void sub_14020dc20(char** out /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, int id /* src: GUESS (low) */) {
    unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tagPtr;  // src: GUESS (medium)
    *tagPtr = 0x64;

    if (id == 0) {
        Opaque_14020dc20_empty* empty = (Opaque_14020dc20_empty*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_assign_b11e0(out, empty);
    } else {
        FixedStr name(src + 0x58);  // src: GUESS (medium)
        LocalizedStringTable* entry = BGSLocalizedStrings_GetOrCreateStringTable(g_TESFile_ReadLocalizedString_data, &name.p, g_pszILSTRINGS, bKeepILStringBlocksLoaded_General);  // src: GUESS (medium)
        StringFileInfo_ResolveID(entry, id, out);
    }

    *tagPtr = oldTag;
}
