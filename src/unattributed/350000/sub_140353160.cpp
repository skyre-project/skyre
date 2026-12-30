// name: Disable_Execute  // src: EXE (script command table entry 14207f530 "Disable": its execute function)
// sub_140353160: call sub_140344ca0, then conditionally update object state via sub_140302ec0/sub_140345830 and set flag bit 0 at a6+8.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;

namespace {
// Struct_140353160_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140353160_child {
    unsigned char _pad_0[0x153];
    unsigned char flags;  // 153  src: GUESS (medium)
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_140353160_child) == 0x158, "Struct_140353160_child layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Script_AddPendingDisabledReference(TESObjectREFR* item, char flag);  // 140345830

extern "C" char sub_140353160(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* a7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    int pendingCount = 0;  // src: GUESS (medium) out-count from parse call
    int outBuf[5];  // src: GUESS (low) scratch buffer for sub_140302ec0
    char parseOk = Script_ParseParameters(self, (char*)data, offset, obj, secondRef, script, ctx, &pendingCount);  // src: GUESS (medium)
    if (parseOk) {
        if (obj) {
            int flags = ((int*)obj)[4];  // src: GUESS (medium) flags word at +0x10
            if ((flags & 0x800) == 0 && (flags & 0x4000) == 0) {
                if (*obj->GetEnableStateParent(outBuf))
                    return 1;
                if (pendingCount > 0) {
                    void* node = ((void* (*)(void*))(*(const TESObjectREFR_vtbl**)obj)->Get3D2)(obj);  // src: GUESS (medium) vtable slot 0x380 lookup; class: GUESS (confidence: medium) (read, not recorded)
                    if (node) {
                        Struct_140353160_child* child = (Struct_140353160_child*)(*(void* (**)(void*))(*(char**)node + 0x28))(node);  // src: GUESS (medium) vtable slot 0x28 lookup
                        if (child) {
                            child->flags &= 0xF9;
                            child->flags |= 9;
                        }
                    }
                }
                Script_AddPendingDisabledReference(obj, pendingCount != 0);
            }
        }
        ((char*)ctx)[8] |= 1;
        return 1;
    }
    return parseOk;  // src: GUESS (low)
}
