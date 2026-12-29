// name: Script::BuildMessageBoxButtonsFromParameters  // src: FO4_PDB (?BuildMessageBoxButtonsFromParameters@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAIQEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.4, gap 20.2)
// flags: /Ot /EHs
// 0x14034c920 — ObScript runtime: evaluate N string arguments into a BSString array.
// Reads an i16 count from the compiled data at *offset; for each, evaluates a
// string expression (sub_140344ca0, typed "String") into a 512-byte buffer and
// assigns it to out[i] (BSString::Set inlined). With no arguments, out[0] is set
// to the default string (*0x1420abc78).
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "simple_list_string_heap_helpers.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_14034c920_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034c920_ctxB;

// Opaque_14034c920_ctxD: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034c920_ctxD;

struct TypedValue {
    const char* typeName;
    u64 value;

    TypedValue(const char* t) : typeName(t), value(0) {}
    ~TypedValue() { value = 0; }
};

extern "C" bool Script_ParseParameters(void* tv, const char* data, void* offset, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void* outText);  // 140344ca0: evaluate string expression
extern "C" const char* DAT_1420abc78;

extern "C" bool sub_14034c920(void* /*unused*/, const u8* data /* src: GUESS (medium) */, TESObjectREFR* scriptCtx /* src: GUESS (low) */, Opaque_14034c920_ctxB* ctxB /* src: GUESS (low) */, Script* ctxC /* src: GUESS (low) */, Opaque_14034c920_ctxD* ctxD /* src: GUESS (low) */, void* /*unused*/, u32* offset /* src: GUESS (high) */, BSString* out /* src: GUESS (medium) */) {
    short count = *reinterpret_cast<const short*>(data + *offset);  // src: GUESS (medium)
    *offset += 2;
    char buf[0x200];  // src: GUESS (medium) — 512-byte evaluation buffer
    for (short i = 0; i < count; ++i) {  // src: GUESS (medium)
        TypedValue tv("String");  // src: GUESS (medium)
        if (!Script_ParseParameters(&tv, (const char*)data, offset, scriptCtx, (TESObjectREFR*)ctxB, ctxC, ctxD, buf))
            return false;
        out[i].SetInline(buf);
    }
    if (count < 1)
        out->Set(sOk);
    return true;
}
