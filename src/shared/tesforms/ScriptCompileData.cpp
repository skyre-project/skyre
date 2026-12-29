// ScriptCompileData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptCompileData.h
#include "types/ScriptCompileData.h"
#include "types/TESForm.h"
#include "papyrus_cstate.h"
#include <ctype.h>
#include <stdlib.h>
#include "types/ScriptCompiler.h"
#include "global_names.h"  // global names
#include <stdint.h>
extern "C" char Script_FindVariable(void* resolver, Token* tok, u32* outValue);
extern "C" TESForm* TESForm_GetFormByEditorID(const char* editorID);
extern "C" bool ScriptCompileData_GetReferencedObject_47400(CompileState* self, Token* tok, void* a3, void* a4);
struct PlayerCharacter;
extern "C" TESForm* TESForm_GetFormByNumericID(u32 formID);
extern "C" PlayerCharacter* DAT_143230778;
namespace {
}
namespace {
// Struct_1403476d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403476d0_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1403476d0_node) == 0x10, "Struct_1403476d0_node layout");
}
namespace {
// Struct_1403476d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403476d0_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403476d0_entry) == 0x20, "Struct_1403476d0_entry layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_14183b4e0[];
namespace {
// Struct_140347680_self_2: the part of an object this function uses; src: SHAPE (a view, used as ScriptCompileData by the code it comes from or goes to, field names from there)
struct Struct_140347680_self_2 {
    unsigned char _pad_0[0x60];
    unsigned char listRefObjects[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140347680_self_2) == 0x68, "Struct_140347680_self_2 layout");
}
namespace {
// Struct_140347680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140347680_self {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140347680_self) == 0x44, "Struct_140347680_self layout");
}
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}

// sub_140347260  name: ScriptCompileData::GetVariable  // src: LE_MAP (?GetVariable@ScriptCompileData@@QAE_NPAUSCRIPT_WORD@@@Z, grow rv6 G1)
// flags: /Ot
// 0x140347260 — Papyrus compiler: resolve an identifier token.
// Looks the token text up (case-insensitive prefix + identifier-boundary check) in
// the state's symbol list (+0x50): a hit sets type 's'/'f' and the symbol id. Else
// asks the optional outer resolver (+0x70); else, if the text names a TESGlobal
// (form type 9) accepted by sub_140347400, the type is 'G'. Returns found.
bool ScriptCompileData::GetVariable(void* apCurrentWord__p) {
    SKD_FN(140347260);
    CompileState* self = (CompileState*)this;
    Token* apCurrentWord /* name src: FO4_PDB */ = (Token*)apCurrentWord__p;
    size_t len = strlen(apCurrentWord->text);
    u32* out = &apCurrentWord->value;
    if (apCurrentWord->scope) {
        *out = 0;
        return false;
    }
    u32 kind = apCurrentWord->kind;
    *out = 0;
    if (kind) {
        apCurrentWord->type = 0;
        return false;
    }

    for (Named28List::Node* n = &self->list50.head; n && n->item; n = n->next) {
        Named28* sym = n->item;
        if (_strnicmp(sym->name.c_str(), apCurrentWord->text, len) == 0) {
            char c = sym->name.c_str()[len];
            if (!isalnum(c) && c != '-' && c != '_') {
                apCurrentWord->type = !sym->isInteger ? 'f' : 's';
                *out = sym->id;
                return true;
            }
        }
    }

    if (self->unk70) {
        char r = Script_FindVariable(self->unk70, apCurrentWord, out);
        apCurrentWord->type = r;
        if (r)
            return true;
    }
    TESForm* form = TESForm_GetFormByEditorID(apCurrentWord->text);
    if (form && form->formType == 9 && ScriptCompileData_GetReferencedObject_47400(self, apCurrentWord, nullptr, nullptr)) {
        apCurrentWord->type = 'G';
        *out = 0;
        return true;
    }
    apCurrentWord->type = 0;
    *out = 0;
    return false;
}

// sub_140347400  name: ScriptCompileData::GetReferencedObject  // src: FO4_PDB (ScriptCompileData::GetReferencedObject, callgraph sim 0.93)
// flags: /Os
// 0x140347400 — Papyrus compiler: find-or-add a form binding for an identifier token.
// Searches the state's binding list (+0x60) by name (1-based index -> tok->kind).
// Found: binds tok->scope to the entry's form and copies the value in/out (`assign`).
// Not found: allocates a new binding; for a lookup resolves the form ("Player" ->
// the player singleton; else by editor ID, rejecting GMSTs (type 3); else a hex
// form ID; else editor ID again). If unresolved and !allowMissing, frees it and
// fails. Otherwise names it, bumps globalCount and appends it to the list.
bool ScriptCompileData::GetReferencedObject(void* tok__p, bool assign /* src: GUESS (medium) */, bool allowMissing /* src: GUESS (medium) */) {
    SKD_FN(140347400);
    CompileState* self = (CompileState*)this;
    Token* tok /* src: GUESS (medium) */ = (Token*)tok__p;
    int idx = 1;  // src: GUESS (high) (1-based binding index)
    for (Named20List::Node* n = &self->list60.head; n && n->item; n = n->next, ++idx) {  // src: GUESS (high) (list walk cursor)
        if (n->item->name == tok->text) {
            tok->kind = idx;
            tok->scope = n->item->form;
            if (assign)
                n->item->value = tok->value;
            else
                tok->value = n->item->value;
            return true;
        }
    }

    Named20* e = new Named20;  // src: GUESS (high) (new binding being built)
    if (!assign) {
        if (_stricmp(tok->text, "Player") == 0) {
            e->form = g_pPlayer;
        } else {
            TESForm* form = TESForm_GetFormByEditorID(tok->text);  // src: GUESS (high) (returned by lookup above)
            e->form = form;
            if (!form || form->formType == 3) {  // GMST (type 3) rejected
                if (form)
                    e->form = nullptr;
                char* end = nullptr;  // src: GUESS (medium) (strtoul end pointer)
                u32 id = strtoul(tok->text, &end, 16);  // src: GUESS (medium) (parsed hex form ID)
                if (!id || !end || *end || !(e->form = TESForm_GetFormByNumericID(id))) {
                    if (TESForm* f = TESForm_GetFormByEditorID(tok->text)) {  // src: GUESS (medium) (second editor ID retry)
                        e->form = f;
                    } else if (!allowMissing) {
                        delete e;
                        return false;
                    }
                }
            }
        }
    }
    if (assign) {
        e->form = nullptr;
        e->value = tok->value;
    } else {
        tok->scope = e->form;
        e->value = 0;
    }
    e->name.Set(tok->text);
    ++self->globalCount;
    self->list60.PushBack(e);
    tok->kind = self->globalCount;
    return true;
}

// sub_1403476d0  name: ScriptCompileData::VerifyReferencedObjectList  // src: FO4_PDB (ScriptCompileData::VerifyReferencedObjectList, tufill sim 0.96)
// sub_1403476d0: walk the referenced-object list at a1+0x60; if an entry is unresolved, report its name and return 0, else return 1.
char ScriptCompileData::VerifyReferencedObjectList() {
    SKD_FN(1403476d0);
    ScriptCompileData* self /* src: GUESS (medium) */ = this;
    Struct_1403476d0_node* node = (Struct_1403476d0_node*)&self->listRefObjects;  // src: GUESS (medium) list head at +0x60
    Struct_1403476d0_entry* entry;  // src: GUESS (medium) current list entry
    do {
        if (!node)
            return 1;
        entry = (Struct_1403476d0_entry*)node->unk00;
        if (!entry)
            return 1;
        node = (Struct_1403476d0_node*)node->unk08;
    } while (entry->unk10 || entry->unk18);
    // entry is unresolved: fall back to a default name if it has none
    const char* entryName = str_Empty_19;  // src: GUESS (low) default name string
    if (entry->unk00)
        entryName = (const char*)entry->unk00;
    ScriptCompiler::ScriptError((ScriptCompileContext*)self, str_UnknownReferencedObjectS, entryName);
    return 0;
}

// sub_140347680  name: ScriptCompileData::GetReferencedObject  // src: FO4_PDB (order: between 140347400 and 1403476d0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 62, here 69)
// sub_140347680: 1-based indexed lookup in BSSimpleList at +0x60 bounded by count at +0x40
void* ScriptCompileData::GetReferencedObject_140347680(unsigned int index) {
    SKD_FN(140347680);
    Struct_140347680_self* self = (Struct_140347680_self*)this;
    if (!index || index > self->unk40)
        return 0;

    ListNode* node = (ListNode*)((Struct_140347680_self_2*)self)->listRefObjects;
    unsigned int i = 1;
    while (node && (node->next || node->item)) {
        if (i >= index)
            break;
        ++i;
        node = node->next;
    }
    return node->item;
}
