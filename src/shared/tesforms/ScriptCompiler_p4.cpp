// ScriptCompiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptCompiler.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ScriptCompiler.cpp.
#include "types/ScriptCompiler.h"
#include "types/TESForm.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
extern "C" char* DAT_1421a3c60;
extern "C" char DAT_1421a3ca0[];
extern "C" void BSReadWriteLock_LockForRead(void*);
extern "C" void BSReadWriteLock_UnlockForRead(void*) throw(...);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);
extern "C" void BSFixedString_Release(void* s);
extern "C" bool FindByFixedStringKey(void* tbl, void* key, void* out) throw(...);
// 1401e7bf0
namespace {
struct Lk {
    void* p;
    Lk(void* x) : p(x) { BSReadWriteLock_LockForRead(x); }
    ~Lk() { BSReadWriteLock_UnlockForRead(p); }
};
struct Str {
    void* s;
    Str(const char* c) { BSFixedString_ctor_b0f90(&s, c); }
    ~Str() { BSFixedString_Release(&s); }
};
}

// sub_1401e5a30  name: TESForm::GetFormByEditorID  // src: FO4_PDB (TESForm::GetFormByEditorID, confidence: high; stands at the same place in 9 paired functions; 6 neighbours of the same source file paired; size 3.0; callees same 0, other 2)
// earlier name: lookup by name string  // src: GUESS (confidence: medium) (table lookup under lock, key built from name)
// sub_1401e5a30 -- lookup by name string: if name && *name && DAT_1421a3c60 (table): under the table lock
// (sub_140ce3250/510 on DAT_1421a3ca0) build a temp string key (sub_140eb0f90/dtor 140eb1100) and call
// sub_1401e7bf0(table, key, &out); return out else 0. Compile: -EHs + RAII guards.
TESForm* ScriptCompiler::GetFormByEditorID() {
    SKD_FN(1401e5a30);
    const char* name /* src: GUESS (high) */ = (const char*)this;
    TESForm* out = 0;  // src: GUESS (medium) (result slot filled by sub_1401e7bf0)
    if (name && *name && TESForm_pAllFormsByEditorID) {
        {
            // table lock held across the lookup; released by Lk dtor
            Lk lk(TESForm_AllFormsEditorIDMapLock);  // src: GUESS (low) (RAII read-lock guard on the table)
            Str key(name);  // src: GUESS (medium) (temporary BSFixedString built from name)
            FindByFixedStringKey(TESForm_pAllFormsByEditorID, key.s, &out);
        }
        return out;
    }
    return nullptr;
}
