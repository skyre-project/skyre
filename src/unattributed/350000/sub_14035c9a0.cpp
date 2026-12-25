// name: UnequipItemSlot_Execute  // src: EXE (script command table entry 14208cdc0 "UnequipItemSlot": its execute function)
// sub_14035c9a0: forwards to sub_140344ca0 with a 6-int out-buffer; on success, applies sub_140239870 to a tagged a3 (+0x1A == 0x3E) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include <string.h>
#include <stdint.h>
struct TESObjectREFR;

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14035c9a0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* entry /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* scriptPtr /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, int* outOffset /* src: GUESS (medium) */) {
    int outBuf[6];  // src: GUESS (medium) out-buffer passed to sub_140344ca0
    char result = Script_ParseParameters(self, (char*)data, outOffset, entry, extra, scriptPtr, ctx, outBuf);
    if (result) {
        if (entry) {
            TESObjectREFR* tagged = 0;  // src: GUESS (medium) entry is kept only when tagged
            if (((char*)entry)[0x1a] == 0x3e)
                tagged = entry;
            if (tagged) {
                InventoryChanges* handle = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)entry);  // src: GUESS (low)
                if (handle)
                    handle->UnequipArmorInSlot((unsigned)outBuf[0], tagged);
            }
        }
        return 1;
    }
    return result;
}
