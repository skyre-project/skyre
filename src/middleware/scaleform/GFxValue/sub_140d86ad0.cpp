// name: GASLoadVarsProto::Decode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.736, 4 matched callees agree; declared void GASLoadVarsProto::Decode(GASFnCall const &))
// LoadVars.decode(text) of ActionScript: takes "name=value&name=value" apart and stores every value as a member.
#include "gfx_character.h"
#include "gfx_local.h"

extern "C" int GASString_GetLength(gfx::ActionStringNode* const* string);  // 140d0a470: GASString::GetLength, in characters
extern "C" void GASGlobalContext_Unescape(const char* text, unsigned length, gfx::String* result);  // 140d2efd0: GASGlobalContext::Unescape
extern "C" void GASLoadVarsProto_LoadVariables(void* environment, void* objectInterface, gfx::String* data);  // 140d87f70: LoadVariables

extern "C" void sub_140d86ad0(const gfx::FunctionCall* call) {
    if (call->argumentCount < 1)
        return;
    if (!GASFnCall_CheckThisPtr(call, gfx::kObjectLoadVars)) {
        GASFnCall_ThisPtrError(call, "LoadVars", nullptr, nullptr);
        return;
    }
    gfx::TextOfValue text(GASFnCall_Arg(call, 0), call->environment);
    gfx::LocalString data;
    GASGlobalContext_Unescape(text.node->text, GASString_GetLength(&text.node), &data);
    GASLoadVarsProto_LoadVariables(call->environment, call->thisObject, &data);
}
