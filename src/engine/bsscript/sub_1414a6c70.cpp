// name: BSScript::CompiledScriptLoader::VerifyFunctionSignatures  // src: LE_MAP (?VerifyFunctionSignatures@CompiledScriptLoader@BSScript@@IAEXAAUObject@UnlinkedTypes@2@@Z, matched by unique string "Function "%s" in %s does not match signature in ...")
// sub_1414a6c70: a compiled script is read: a function that stands in several states of it has to look the same in all of them (parameters and result). Every
// one that doesn't is reported.
// locals: src: GUESS (confidence: high) (named from their use)
#include "pex4_common.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include "types/CompiledScriptObjectTemplate.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Store.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void BSTScatterTable_Insert_a7c40(void* tbl, void* key, void* valFS, void* unused);  // 1414a7c40: scratch table insert
extern "C" long long BSTScatterTable_BSFixedString_BSFixedString_Clear(void* tbl);  // 1414a8380: scratch table dtor
extern "C" bool BSScript_UnlinkedTypes_Function_SignatureMatches(void* a, void* b);  // 1414d9730: Function signature compare
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" __declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
extern "C" void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* scriptName, const char* msg, unsigned sev);  // 141499f20
extern "C" const char* DAT_1433d3988;  // interned "" (empty state name)
extern "C" char DAT_1420d658c[];  // scatter-table sentinel

namespace {

struct Text {  // BSFixedString
    const char* text;
    __forceinline Text() { BSFixedString_ctor_b1040(&text, InputEvent_QUserEvent_7eed0()); }  // empty
    __forceinline ~Text() { BSFixedString_Release(&text); }
    __forceinline void Set(const char* const& other) { BSFixedString_assign_b11e0(&text, (void*)&other); }
};

template <class Value>
struct Entry {
    const char* name;
    Value value;
    Entry* next;  // null in an entry that isn't used
};
template <class Value>
struct Table : clib::BSTScatterTableBody {  // a BSTScatterTable: name -> value
    __forceinline Entry<Value>* begin() const { return (Entry<Value>*)entries; }
    __forceinline Entry<Value>* end() const { return entries ? begin() + capacity : nullptr; }
    __forceinline const Entry<Value>* Find(const char* name) const {
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)name);
        if (!entries) return nullptr;
        const Entry<Value>* entry = begin() + (hash & (capacity - 1));
        if (!entry->next) return nullptr;
        while (entry->name != name) {
            entry = entry->next;
            if (entry == sentinel) return nullptr;
        }
        return entry;
    }
};
typedef Table<void*> Functions;
struct State {
    unsigned char _pad_0[8];
    Functions functions;  // 08
};
typedef Table<const State*> States;

struct FirstPlaces : Table<const char*> {  // which state had a function first
    __forceinline explicit FirstPlaces(unsigned count) {
        unsigned size = 0;
        if (count) {  // the next power of two
            size = 1;
            for (int bits = 31; size < count && bits; --bits) size *= 2;
        }
        capacity = free = good = size;
        sentinel = g_BSScript_CompiledScriptLoader_VerifyFunctionSignatures_data;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* const heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        allocPad = (unsigned long long)heap;
        entries = count ? ScrapHeap_Allocate(heap, sizeof(Entry<const char*>) * (unsigned long long)size, 8) : nullptr;
        if (!entries) return;
        for (unsigned i = 0; i < size; ++i) begin()[i].next = nullptr;
    }
    __forceinline ~FirstPlaces() { BSTScatterTable_BSFixedString_BSFixedString_Clear(this); }
    __forceinline void Add(const char*& function, const char*& state) {
        void* place;
        BSTScatterTable_Insert_a7c40(this, &function, &state, &place);
    }
};

__forceinline void Describe(char (&text)[0x400], const char* state) {
    if (state == g_BSScript_CompiledScriptLoader_BSFixedString)
        strcpy_s(text, sizeof(text), "<empty state>");
    else
        crt_sprintf_s_18990(text, sizeof(text), "state \"%s\"", state);
}
__forceinline void Complain(BSScript__CompiledScriptLoader* self, const char* function, const char* state, const char* firstState) {
    const unsigned kError = 2;
    char here[0x400], there[0x400], message[0x400];
    Describe(here, state);
    Describe(there, firstState);
    crt_sprintf_s_18990(message, sizeof(message), "Function \"%s\" in %s does not match signature in %s", function, here, there);
    const char* const* const script = (const char* const*)self->scriptStore->StoreName();
    BSScript_ErrorLogger_PostError_99f20(self->errorHandler, *script, message, kError);
}

}  // namespace

extern "C" void sub_1414a6c70(BSScript__CompiledScriptLoader* self /* src: GUESS (medium) */, CompiledScriptObjectTemplate* script /* src: GUESS (medium) */) {
    const Functions& stateless = *(const Functions*)script->statelessFunctions;
    const States& states = *(const States*)script->namedStates;
    FirstPlaces firstPlaces(script->functionCount);  // the number of functions
    for (const auto& entry : stateless) {
        if (!entry.next) continue;
        Text function;
        function.Set(entry.name);
        firstPlaces.Add(function.text, g_BSScript_CompiledScriptLoader_BSFixedString);
    }
    for (const auto& stateEntry : states) {
        if (!stateEntry.next) continue;
        Text state;
        state.Set(stateEntry.name);
        for (const auto& entry : stateEntry.value->functions) {
            if (!entry.next) continue;
            Text function;
            function.Set(entry.name);
            Text firstState;
            const Entry<const char*>* const place = firstPlaces.Find(function.text);
            if (!place) {
                firstPlaces.Add(function.text, state.text);
                continue;
            }
            firstState.Set(place->value);
            const Functions* functions = &stateless;
            if (firstState.text != g_BSScript_CompiledScriptLoader_BSFixedString) {
                const Entry<const State*>* const first = states.Find(firstState.text);
                functions = first && first->value ? &first->value->functions : nullptr;
            }
            const Entry<void*>* const first = functions ? functions->Find(function.text) : nullptr;
            if (!BSScript_UnlinkedTypes_Function_SignatureMatches(entry.value, first ? first->value : nullptr))
                Complain(self, function.text, state.text, firstState.text);
        }
    }
}
