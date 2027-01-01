// name: SavePCFace_Execute  // src: EXE (script command table entry 14208c910 "SavePCFace": its execute function)
// sub_14036c8f0: script command handler for SavePCFace
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "free_global_block.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void TESNPC_ExportChargenData(const char* str);  // 1403c6bd0

extern "C" char DAT_14183f2cc[];
extern "C" char DAT_141b58020;

namespace {
struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;

    __forceinline BSString() : data(nullptr), len(0), cap(0) {}
    __forceinline ~BSString() {
        if (data) {
            FreeGameBlock(data);
        }
    }
};
}  // namespace

extern "C" bool sub_14036c8f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* commandInfo /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* outFloat /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char buf[520];  // parsed parameter output buffer  // src: GUESS (medium)
    if (!Script_ParseParameters(apParameters, (char*)data, auiOffset, commandInfo, apContainer, apScript, apScriptLocals, buf))
        return false;

    BSString str;  // formatted name string  // src: GUESS (medium)
    FormatString_27190(&str, str_SNpc, buf);
    const char* name = str.data;  // src: GUESS (low)
    TESNPC_ExportChargenData(name ? name : &str_Empty_19);
    return true;
}
