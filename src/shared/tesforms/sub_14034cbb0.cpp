// name: ShowMessage_Execute  // src: EXE (script command table entry 142080660 "ShowMessage": its execute function)
// sub_14034cbb0: ShowMessage script command implementation
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct Script;
struct ScriptLocals;
struct TESDescription;
struct TESObjectREFR;

namespace {
// Struct_14034cbb0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034cbb0_item {
    unsigned char _pad_0[0x8];
    unsigned char conditions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034cbb0_item) == 0x10, "Struct_14034cbb0_item layout");
}
struct PlayerCharacter;

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b584c4[];
extern "C" char DAT_141b5a298[];
extern "C" unsigned char DAT_14207e510;
extern "C" unsigned int DAT_1431dfb80;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct BSStr {
    char* data;
    u16 len;
    u16 cap;

    __forceinline BSStr() : data(nullptr), len(0), cap(0) {}
    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
    __forceinline u32 length() const {
        if (len == 0xFFFF) {
            size_t n = -1;
            do {
                ++n;
            } while (data[n]);
            return n;
        }
        return len;
    }
};
}  // namespace

typedef BSStr BSString;

extern "C" int TESDescription_GetDescription(TESDescription* self, void* outStr, void* form, int subRecordType);  // 1401e1380
extern "C" char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" bool BGSMessage_IsValidMessageText(const char* a1);  // 140324370
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool Script_BuildMessageBoxStringFromParameters(void* /*unused*/, const void* data, TESObjectREFR* reference, TESObjectREFR* secondRef, Script* scriptObj, ScriptLocals* locals, void* /*unused*/, void* offset, const char* fmt, void* out);  // 14034c7c0
extern "C" void SetGlobal_4cba0(unsigned char a);  // 14034cba0
extern "C" bool TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14034cbb0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* fallbackRef /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (low) */, double* extra /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    char* msgForm = nullptr;
    if (!Script_ParseParameters(self, (char*)data, offset, targetRef, secondRef, fallbackRef, locals, &msgForm) || !msgForm)
        return false;

    BSStr desc;
    TESDescription_GetDescription((TESDescription*)(msgForm + 0x30), &desc, nullptr, 0x43534544);
    BGSMessage_IsValidMessageText(desc.c_str());

    BSStr formatted;
    bool ok = Script_BuildMessageBoxStringFromParameters(self, data, targetRef, secondRef, fallbackRef, locals, extra, offset, desc.c_str(), &formatted);
    bool res = false;
    if (ok) {
        g_ShowMessage_Execute_byte = 0xFF;
        g_ShowMessage_Execute_int = 0;
        u32 formId;
        if (targetRef && (((u32)targetRef->formFlags >> 14) & 1) == 0) {
            formId = targetRef->formID;
        } else if (fallbackRef) {
            formId = fallbackRef->formID;
        } else {
            goto done;
        }
        g_ShowMessage_Execute_int = formId;

        u32 count = 0;
        bool allEmpty = true;
        const char* buttons[3] = {nullptr, nullptr, nullptr};
        struct Node {
            char** item;
            Node* next;
        };
        Node* node = (Node*)(msgForm + 0x50);
        if (node) {
            const char** dst = buttons;
            do {
                if (!node->item || count >= 3)
                    break;
                if (TESCondition_IsTrue_a6e20(((Struct_14034cbb0_item*)node->item)->conditions, g_pPlayer, nullptr)) {
                    *dst = SkipIDTagPrefix(node->item);
                    allEmpty = false;
                } else {
                    *dst = str_Space_4;
                }
                ++count;
                ++dst;
                node = node->next;
            } while (node);
        }
        const char* firstButton = buttons[0];
        if (allEmpty)
            firstButton = str_OK;

        if (msgForm[0x60] & 1) {
            MessageBoxMenu_Create_625f0(
                (long long)formatted.c_str(),
                (long long)&SetGlobal_4cba0,
                0,
                0x19,
                4,
                (long long)firstButton,
                (long long)buttons[1],
                (long long)buttons[2],
                0LL);
            res = true;
        } else {
            if (formatted.length() != 0) {
                SendHUDMessage_ShowHUDMessage(formatted.c_str(), nullptr, true);
            }
            res = true;
        }
    }
done:
    return res;
}
