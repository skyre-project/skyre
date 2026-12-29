// ScriptCompiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptCompiler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ScriptCompiler.cpp.
#include "types/ScriptCompiler.h"
#include "slot_call.h"
#include "slots.h"
#include "types/BGSRefAlias.h"
#include "types/TESContainer.h"
#include "papyrus_cstate.h"
#include <ctype.h>
#include <stdlib.h>
#include "global_names.h"  // global names
// Opaque_140347ac0_quest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140347ac0_quest;
class TESForm  // `class` (not struct): RTTI name must be .?AVTESForm@@ like the game's
{
public:
    virtual void Vfn00();  // polymorphic shell for RTTI casts only
};
class TESObjectREFR : public TESForm {
};
class SpellItem : public TESForm {
};
class TESObjectBOOK : public TESForm {
};
class TESObjectCELL : public TESForm {
};
class MagicItem : public TESForm {
};
class TESObject : public TESForm {
};
class TESActorBase : public TESForm {
};
class TESPackage : public TESForm {
};
class TESCombatStyle : public TESForm {
};
class EffectSetting : public TESForm {
};
class BGSListForm : public TESForm {
};
class BGSMenuIcon : public TESForm {
};
class BGSPerk : public TESForm {
};
class BGSNote : public TESForm {
};
class BGSEncounterZone : public TESForm {
};
class TESIdleForm : public TESForm {
};
class BGSKeyword : public TESForm {
};
class BGSLocationRefType : public TESForm {
};
// Per parameter-type info (8 bytes): +4 variable allowed, +5 resolves to a form.
struct ParamTypeInfo {
    u32 unk0;
    bool varAllowed;
    bool isForm;
    u8 pad[2];
};
extern "C" ParamTypeInfo DAT_142095dd0[];
extern "C" void* BSFixedString_ctor_b0f90(void* self, const char* s);  // 140eb0f90
extern "C" void* BSFixedString_ctor_4c4c0(void* self, const char* s);  // 14034c4c0
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
// dtor
struct FixedString {
    const char* data;
    explicit FixedString(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    FixedString(const char* s, int) { BSFixedString_ctor_4c4c0(this, s); }
    ~FixedString() { BSFixedString_Release(this); }
};
extern "C" void* const DAT_14183baa8[];
struct FindFormTypeHelper {
    void* const* vtbl;
    const char* name;
    int result;

    explicit FindFormTypeHelper(const char* n) : vtbl(FindFormTypeHelper_vftable), name(n), result(0) {}
    ~FindFormTypeHelper() { vtbl = nullptr; }  // (base-vtable reset: dead on the normal path)
};
struct AnimGroupInfo  // 0x28 bytes
{
    const char* name;
    char pad[0x20];
};
extern "C" const char* DAT_142078050[5];
extern "C" const char* DAT_1420b0dd0[5];
extern "C" const char* DAT_14209a500[9];
extern "C" AnimGroupInfo DAT_14209a6c0[183];
extern "C" const char* DAT_14209c680;
extern "C" const char* DAT_14209c688;
extern "C" void* DAT_1431df280;
extern "C" void ScriptCompiler_ScriptError(CompileState* buf, const char* fmt, ...);  // 14034a130
extern "C" bool ScriptCompileData_GetReferencedObject_47400(CompileState* self, Token* tok, bool assign, bool allowMissing);  // 140347400
extern "C" bool TESContainer_ContainerCanHoldType(u8 formType);  // 1401e0bf0
extern "C" TESContainer* TESObjectREFR_GetContainer(TESObjectREFR* ref);  // 1402e8660
extern "C" bool TESScript_IsAnInteger(const char* s);  // 14032e0f0
extern "C" bool TESScript_IsAFloat(const char* s);  // 14032e150
extern "C" int ActorValueList_LookupActorValueByName(const char* s);  // 140443320
extern "C" int sub_140443160(const char* s);
extern "C" void IFormFactory_VisitObjectFactories(FindFormTypeHelper* v);  // 1401e2f10
extern "C" bool MiscStatManager_GetValue(FixedString* name, u32* out);  // 14024a600
extern "C" void BSCRC32_GenerateCRC_e2240(u32* outCrc, const char* s, u32 seed);  // 140ce2240
extern "C" void* TESQuest_GetAlias_d3220(void* quest, FixedString* name);  // 1403d3220
extern "C" const char* MagicSystem_GetCastingSourceName(u32 i);  // 1401536b0
extern "C" const char* MagicSystem_GetWardStateName(u32 i);  // 140153760
extern "C" int sub_140ff0d70(FixedString* name);
extern "C" int ScriptCompiler_GetModifierFlag(FixedString* name);  // 140ff0db0
#define FORM_TYPE(f) at<u8>((f), 0x1A)
#define BAD(msg) \
    do { \
        ScriptCompiler_ScriptError(buf, msg, tok.text, params[i].name); \
        return false; \
    } while (0)
struct TESDescription;
class BGSMessage : public TESForm {
};
// BSString local whose destructor got inlined here (free the buffer).
struct LocalString {
    char* data;
    u16 size;
    u16 cap;

    LocalString() : data(nullptr), size(0), cap(0) {}
    ~LocalString() {
        if (data) {
            MemFree(data);
            data = nullptr;
        }
    }
    const char* c_str() const { return data ? data : ""; }
};
extern "C" int TESDescription_GetDescription(TESDescription* description, void* out, void* parent, int chunk);  // 1401e1380

// sub_140347ac0  name: ScriptCompiler::StandardCompile  // src: LE_MAP (?StandardCompile@ScriptCompiler@@SA_NGPBUSCRIPT_PARAMETER@@PAUSCRIPT_LINE@@PAVScriptCompileData@@@Z, matched by call graph: the one unmatched caller of a matched callee; was: ScriptCompiler_StandardCompile (src: FNV_DECOMP))
// flags: /Ot /EHs
// 0x140347ac0 — ObScript compiler: parse a command's parameters (the default
// CommandInfo::parse callback). For each SCRIPT_PARAMETER it reads one token and
// emits its compiled form into the line's data:
//   * form-typed params ('r' + u16 binding index): the token must resolve to a form
//     binding and, unless it is a ref variable, the form must have the right type
//     (formType byte / RTTI dynamic_cast checks, one case per parameter type);
//   * value params: strings (u16 len + bytes), integers ('n' + i32), floats
//     ('z' + double), variables ('r'/'G' ref + type + u16 index), and enum-like
//     params (actor value, axis, anim group, sex, crime type, form type, misc stat,
//     alignment, critical stage, alias, relationship rank, casting source, ward
//     state, furniture anim/entry type, skill action) as u16/u32 codes.
// Missing optional params truncate the count; the line must be fully consumed.
// static
bool ScriptCompiler::StandardCompile(unsigned short numParams, void* params__p, void* line__p, void* buf__p) {
    SKD_FN(140347ac0);
    ScriptParam* params = (ScriptParam*)params__p;
    Record41C* line = (Record41C*)line__p;
    CompileState* buf = (CompileState*)buf__p;
    line->textOffset = 0;
    u64 countPos = line->dataOffset;
    *reinterpret_cast<u16*>(line->data + countPos) = numParams;
    line->dataOffset += 2;

    short i = 0;
    int count = numParams;
    if (count) {
        do {
            bool varAllowed = g_ScriptCompiler_StandardCompile_data[params[i].type].varAllowed;
            Token tok;
            int len = ScriptCompiler::GetNextWord(buf, &tok, line->text, &line->textOffset, varAllowed, false);
            if (!len) {
                if (!params[i].optional) {
                    ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Missing parameter %s.\r\nCompiled script not saved!", params[i].name);
                    return false;
                }
                *reinterpret_cast<u16*>(line->data + countPos) = i;
                return true;
            }
            if (!varAllowed && (tok.kind || tok.type)) {
                ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Parameter %s may not be a variable.\r\nCompiled script not saved!", params[i].name);
                return false;
            }
            if (g_ScriptCompiler_StandardCompile_data[params[i].type].isForm && (!ScriptCompileData_GetReferencedObject_47400(buf, &tok, false, false) || !tok.kind))
                BAD("Item '%s' not found for parameter %s.\r\nCompiled script not saved!");

            int type = params[i].type;
            if (g_ScriptCompiler_StandardCompile_data[type].isForm) {
                switch (type) {
                case 0x03:
                    if (!tok.value && (!tok.scope || !TESContainer_ContainerCanHoldType(FORM_TYPE(tok.scope))))
                    badInventory:
                        BAD("Invalid inventory object '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x35:
                    if (!tok.value && (!tok.scope || (!TESContainer_ContainerCanHoldType(FORM_TYPE(tok.scope)) && FORM_TYPE(tok.scope) != 0x5B)))
                        goto badInventory;
                    break;
                case 0x38:
                    if (!tok.value && (!tok.scope || (!vcall<bool>(tok.scope, SlotOf(FormSlots, IsObject)) && FORM_TYPE(tok.scope) != 0x5B)))  // class: GUESS (confidence: medium) (read, not recorded)
                        goto badObject;
                    break;
                case 0x04:
                case 0x06:
                case 0x18:
                case 0x1A:
                    if (!tok.value) {
                        TESObjectREFR* ref = dynamic_cast<TESObjectREFR*>(static_cast<TESForm*>(tok.scope));
                        if (!ref)
                            BAD("Invalid object reference '%s' for parameter %s.\r\nCompiled script not saved!");
                        int t = params[i].type;
                        if (t == 0x06) {
                            if (!(FORM_TYPE(ref) == 0x3E ? ref : nullptr))
                                BAD("Invalid actor '%s' for parameter %s.\r\nCompiled script not saved!");
                        } else if (t == 0x18) {
                            if (at<void*>(ref, 0x40) != pMapMarker)
                                BAD("Invalid map marker '%s' for parameter %s.\r\nCompiled script not saved!");
                        } else if (t == 0x1A && !TESObjectREFR_GetContainer(ref)) {
                            BAD("Invalid container reference '%s' for parameter %s.\r\nCompiled script not saved!");
                        }
                    }
                    break;
                case 0x07:
                    if (!tok.value) {
                        if (!tok.scope || (!dynamic_cast<SpellItem*>(static_cast<TESForm*>(tok.scope)) && !dynamic_cast<TESObjectBOOK*>(static_cast<TESForm*>(tok.scope))))
                            BAD("Invalid spell item '%s' for parameter %s.\r\nCompiled script not saved!");
                    }
                    break;
                case 0x09: {
                    TESObjectCELL* cell = dynamic_cast<TESObjectCELL*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && (!cell || !(at<u8>(cell, 0x40) & 1)))
                        BAD("Invalid interior cell '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x32: {
                    BGSEncounterZone* ez = dynamic_cast<BGSEncounterZone*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !ez)
                        BAD("Invalid encounter zone '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x3B: {
                    BGSKeyword* kw = dynamic_cast<BGSKeyword*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !kw)
                        BAD("Invalid keyword '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x3C: {
                    BGSLocationRefType* lrt = dynamic_cast<BGSLocationRefType*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !lrt)
                        BAD("Invalid location ref type '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x33: {
                    TESIdleForm* idle = dynamic_cast<TESIdleForm*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !idle)
                        BAD("Invalid Idle form'%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x25: {
                    BGSListForm* lst = dynamic_cast<BGSListForm*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !lst)
                        BAD("Invalid form list '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x26: {
                    BGSMenuIcon* icon = dynamic_cast<BGSMenuIcon*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !icon)
                        BAD("Invalid menu icon '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x27: {
                    BGSPerk* perk = dynamic_cast<BGSPerk*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !perk)
                        BAD("Invalid perk '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x28: {
                    BGSNote* note = dynamic_cast<BGSNote*>(static_cast<TESForm*>(tok.scope));
                    if (!tok.value && !note)
                        BAD("Invalid note '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                }
                case 0x1B:
                    if (!tok.value && (!tok.scope || (FORM_TYPE(tok.scope) != 0x47 && FORM_TYPE(tok.scope) != 0x5B)))
                        BAD("Invalid worldspace or formlist '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x0B:
                    if (!tok.value && (!tok.scope || !dynamic_cast<MagicItem*>(static_cast<TESForm*>(tok.scope))))
                        BAD("Invalid magic item '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x1F:
                    if (!tok.value && (!tok.scope || !dynamic_cast<EffectSetting*>(static_cast<TESForm*>(tok.scope))))
                        BAD("Invalid effect setting '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x0C:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x0F))
                        BAD("Invalid sound '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x39:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x6D))
                        BAD("Invalid music type '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x0D:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x4B))
                        BAD("Invalid topic '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x0E:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x4D))
                        BAD("Invalid info '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x0F:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x0E))
                        BAD("Invalid race '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x10:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x0A))
                        BAD("Invalid class '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x11:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x0B))
                        BAD("Invalid faction '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x13:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x09))
                        BAD("Invalid global '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x14:
                    if (!tok.value && (!tok.scope || (FORM_TYPE(tok.scope) != 0x28 && FORM_TYPE(tok.scope) != 0x5B)))
                        BAD("Invalid furniture object/list '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x15:
                    if (!tok.value && (!tok.scope || !dynamic_cast<TESObject*>(static_cast<TESForm*>(tok.scope))))
                    badObject:
                        BAD("Invalid object '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x19:
                    if (!tok.value && (!tok.scope || !dynamic_cast<TESActorBase*>(static_cast<TESForm*>(tok.scope))))
                        BAD("Invalid actor base '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x1D:
                    if (!tok.value && (!tok.scope || !dynamic_cast<TESPackage*>(static_cast<TESForm*>(tok.scope))))
                        BAD("Invalid package '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x1E:
                    if (!tok.value && (!tok.scope || !dynamic_cast<TESCombatStyle*>(static_cast<TESForm*>(tok.scope))))
                        BAD("Invalid combat style '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x21:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x36))
                        BAD("Invalid weather '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x2A:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x5A))
                        BAD("Invalid Imagespace Modifier '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x2B:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x59))
                        BAD("Invalid Imagespace '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x22:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x2B))
                        BAD("Invalid NPC '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x23:
                    if (!tok.value && (!tok.scope || (FORM_TYPE(tok.scope) != 0x0B && FORM_TYPE(tok.scope) != 0x2B)))
                        BAD("Invalid owner '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x24:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x55))
                        BAD("Invalid Effect Shader '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x34:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x69))
                        BAD("Invalid message '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x3D:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x68))
                        BAD("Invalid location '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x3E:
                case 0x51:
                    if (!tok.value) {
                        if (!tok.scope)
                            BAD("Invalid form '%s' for parameter %s.\r\nCompiled script not saved!");
                        if (vcall<void*>(tok.scope, SlotOf(FormSlots, AsReference2)))  // class: GUESS (confidence: medium) (read, not recorded)
                            BAD("Form '%s' for parameter %s is a reference, which is not allowed\r\nCompiled script "
                                "not saved!");
                    }
                    break;
                case 0x52:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x3A))
                        BAD("Invalid Region '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x40:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x77))
                        BAD("Invalid Shout '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x41:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x76))
                        BAD("Invalid Word of Power '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x37:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x78))
                        BAD("Invalid EquipSlot '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x43:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x7A))
                        BAD("Invalid BGSScene '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x45:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x7B))
                        BAD("Invalid BGSAssociationType '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x31:
                    if (!tok.value && (!tok.scope || (FORM_TYPE(tok.scope) != 0x62 && FORM_TYPE(tok.scope) != 0x5B)))
                        BAD("Invalid VoiceType/FormList '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x4D:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x39))
                        BAD("Invalid BGSReferenceEffect '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x4F:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x82))
                        BAD("Invalid sound category type '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                case 0x53:
                    if (!tok.value && (!tok.scope || FORM_TYPE(tok.scope) != 0x06))
                        BAD("Invalid BGSAction '%s' for parameter %s.\r\nCompiled script not saved!");
                    break;
                default:
                    return false;
                }
                line->PutU8('r');
                line->PutU16(tok.kind);
            } else {
                switch (type) {
                case 0x00:  // string
                    line->PutU16(len);
                    memcpy(line->data + line->dataOffset, tok.text, len);
                    line->dataOffset += len;
                    break;
                case 0x01:
                case 0x02:
                case 0x17:  // integer / float / ... (literal or variable)
                    if (tok.kind) {
                        if (tok.type == 'G')
                            line->PutU8('G');
                        else
                            line->PutU8('r');
                        line->PutU16(tok.kind);
                    }
                    if (tok.type != 'G') {
                        if (tok.value > 0) {
                            line->PutU8(tok.type);
                            line->PutU16(tok.value);
                            break;
                        }
                        int t = params[i].type;
                        if (t == 0x01 || t == 0x17) {
                            if (!TESScript_IsAnInteger(tok.text))
                                goto badVariable;
                            line->PutU8('n');
                            line->PutU32(atol(tok.text));
                        } else {
                            if (!TESScript_IsAFloat(tok.text))
                            badVariable:
                                BAD("Unknown variable '%s' for parameter %s.\r\nCompiled script not saved!");
                            line->PutU8('z');
                            *reinterpret_cast<double*>(line->data + line->dataOffset) = atof(tok.text);
                            line->dataOffset += 8;
                        }
                    }
                    break;
                case 0x05: {  // actor value
                    int av = ActorValueList_LookupActorValueByName(tok.text);
                    if (av == 0xA4)
                        BAD("Invalid actor value '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(av);
                    break;
                }
                case 0x50: {  // skill action
                    int sa = sub_140443160(tok.text);
                    if (sa == 5)
                        BAD("Invalid SkillAction '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(sa);
                    break;
                }
                case 0x36: {  // alignment
                    short a = 0;
                    do {
                        if (!_stricmp(g_pszGood[a], tok.text))
                            break;
                        ++a;
                    } while (a < 5);
                    if (a == 5)
                        BAD("Invalid alignment '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(a);
                    break;
                }
                case 0x3A: {  // critical stage
                    short a = 0;
                    do {
                        if (!_stricmp(pCriticalStageNames[a], tok.text))
                            break;
                        ++a;
                    } while (a < 5);
                    if (a == 5)
                        BAD("Invalid CriticalStage '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(a);
                    break;
                }
                case 0x44: {  // casting source
                    u32 found = 4;
                    u32 k = 0;
                    do {
                        if (found != 4)
                            break;
                        if (!_stricmp(tok.text, MagicSystem_GetCastingSourceName(k)))
                            found = k;
                        ++k;
                    } while (k < 4);
                    if (static_cast<int>(found) > 3)
                        BAD("Invalid Casting Source '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(found);
                    break;
                }
                case 0x46: {  // ward state
                    u32 found = 3;
                    u32 k = 0;
                    do {
                        if (found != 3)
                            break;
                        if (!_stricmp(tok.text, MagicSystem_GetWardStateName(k)))
                            found = k;
                        ++k;
                    } while (k < 3);
                    if (static_cast<int>(found) > 2)
                        BAD("Invalid Ward State '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(found);
                    break;
                }
                case 0x49: {  // furniture anim type
                    FixedString name(tok.text, 0);
                    int v = sub_140ff0d70(&name);
                    if (!v)
                        BAD("Invalid Furniture Anim Type '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(v);
                    break;
                }
                case 0x4A: {  // furniture entry type
                    FixedString name(tok.text, 0);
                    int v = ScriptCompiler_GetModifierFlag(&name);
                    if (!v)
                        BAD("Invalid Furniture Entry Type '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(static_cast<u32>(v) >> 16);
                    break;
                }
                case 0x42: {  // relationship rank
                    short a = 0;
                    do {
                        if (!_stricmp(g_pszLover[a], tok.text))
                            break;
                        ++a;
                    } while (a < 9);
                    if (a == 9)
                        BAD("Invalid Relationship Rank '%s' for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(a);
                    break;
                }
                case 0x3F: {  // quest alias
                    Opaque_140347ac0_quest* quest = (Opaque_140347ac0_quest*)(buf->unk70 ? at<void*>(buf->unk70, 0x58) : nullptr);
                    if (!quest) {
                        ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "No owner quest on script for parameter %s.\r\nCompiled script not saved!", params[i].name);
                        return false;
                    }
                    BGSRefAlias* alias = (BGSRefAlias*)TESQuest_GetAlias_d3220(quest, &FixedString(tok.text, 0));
                    if (!alias) {
                        ScriptCompiler_ScriptError(buf,
                                                   "Invalid Alias '%s' for parameter %s in owner quest '%s'.\r\nCompiled script not "
                                                   "saved!",
                                                   tok.text, params[i].name, vcall<const char*>(quest, SlotOf(FormSlots, GetFormEditorID)));  // class: GUESS (confidence: medium) (read, not recorded)
                        return false;
                    }
                    line->PutU16(at<u16>(alias, 0x18));
                    break;
                }
                case 0x29: {  // misc stat
                    FixedString name(tok.text);
                    u32 icurrValue /* name src: FO4_PDB */ = 0;
                    if (!MiscStatManager_GetValue(&name, &icurrValue))
                        BAD("Invalid misc stat '%s' for parameter %s.\r\nCompiled script not saved!");
                    u32 uistatID /* name src: FO4_PDB */ = 0;
                    BSCRC32_GenerateCRC_e2240(&uistatID, name.data, 0);
                    line->PutU32(uistatID);
                    break;
                }
                case 0x1C: {  // crime type
                    u32 crime;
                    if (!TESScript_IsAnInteger(tok.text) || (crime = atol(tok.text)) > 6) {
                        ScriptCompiler_ScriptError(buf,
                                                   "Invalid crime type '%s' for parameter %s.  Crime type must be a numeric value "
                                                   "from 0-%d.\r\nCompiled script not saved!",
                                                   tok.text, params[i].name, 6);
                        return false;
                    }
                    line->PutU16(crime);
                    break;
                }
                case 0x08: {  // axis
                    int c = toupper(tok.text[0]);
                    if (static_cast<u8>(c - 'X') > 2) {
                        ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Axis (X,Y,Z) required for parameter %s.\r\nCompiled script not saved!", params[i].name);
                        return false;
                    }
                    line->PutU8(c);
                    break;
                }
                case 0x12: {  // sex
                    u16 sex;
                    if (!_stricmp(tok.text, g_pszMale)) {
                        sex = 0;
                    } else {
                        if (_stricmp(tok.text, g_pszFemale)) {
                            ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Sex (Male, Female) required for parameter %s.\r\nCompiled script not saved!", params[i].name);
                            return false;
                        }
                        sex = 1;
                    }
                    line->PutU16(sex);
                    break;
                }
                case 0x0A: {  // animation group
                    int g = 0;
                    while (_stricmp(tok.text, animGroupInfo[g].name)) {
                        if (++g >= 183)
                            goto badAnim;
                    }
                    if (g == 0xFF)
                    badAnim:
                        BAD("Animation group \"%s\" not found for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(g);
                    break;
                }
                case 0x20: {  // tok.scope type
                    FindFormTypeHelper finder(tok.text);
                    IFormFactory_VisitObjectFactories(&finder);
                    if (!finder.result)
                        BAD("Form Type \"%s\" not found for parameter %s.\r\nCompiled script not saved!");
                    line->PutU16(finder.result);
                    break;
                }
                default:
                    return false;
                }
            }
            ++i;
        } while (i < count);
    }
    if (line->textOffset < line->textLen) {
        ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Expected end of line.\r\nCompiled script not saved!", params[i].name);
        return false;
    }
    return true;
}

// sub_140349870  name: ScriptCompiler::MessageBoxCompile  // src: LE_MAP (?MessageBoxCompile@ScriptCompiler@@SA_NGPBUSCRIPT_PARAMETER@@PAUSCRIPT_LINE@@PAVScriptCompileData@@_N3@Z, matched by unique string "Unknown compiler error in MessageBoxCompile.  Fa...")
// flags: /Ot /EHs
// 0x140349870 — ObScript compiler: parse the parameters of Message / MessageBox.
// Emits: u16 1; then either a BGSMessage reference ('r' + u16 ref, !hasText) or the
// literal text (u16 len + bytes); a u16 count of '%' format variables (max 9) found
// in the text (for a BGSMessage, its DESC text) followed by each variable reference;
// then for Message a u32 display time, or for MessageBox up to 10 button strings.
// static
bool ScriptCompiler::MessageBoxCompile(u16 /*numParams*/, void* params__p, void* line__p, void* buf__p, bool isMessageBox, bool hasText) {
    SKD_FN(140349870);
    ScriptParam* params = (ScriptParam*)params__p;
    Record41C* line = (Record41C*)line__p;
    CompileState* buf = (CompileState*)buf__p;
    u32* pos = &line->textOffset;
    *pos = 0;
    line->PutU16(1);
    Token text;
    BGSMessage* msg = nullptr;
    if (hasText) {
        int n = ScriptCompiler::GetNextWord(buf, &text, line->text, pos, false, false);
        if (!n) {
            ScriptCompiler_ScriptError(buf, "No message text.");
            return false;
        }
        line->PutU16(n);
        memcpy(line->data + line->dataOffset, text.text, n);
        line->dataOffset += n;
    } else {
        Token tok;
        const char* err;
        if (!ScriptCompiler::GetNextWord(buf, &tok, line->text, pos, false, false)) {
            err = "Missing parameter %s.\r\nCompiled script not saved!";
        } else if (!(tok.kind > 0) && !tok.type) {
            if (!((bool (*)(void* self, void* tok, bool assign, bool allowMissing))ScriptCompileData_GetReferencedObject_47400)(buf, &tok, false, false) || !(tok.kind > 0)) {
                ScriptCompiler_ScriptError(buf, "Item '%s' not found for parameter %s.\r\nCompiled script not saved!", tok.text,
                                           params->name);
                return false;
            }
            msg = dynamic_cast<BGSMessage*>(static_cast<TESForm*>(tok.scope));
            if (!(tok.value > 0) && !msg) {
                ScriptCompiler_ScriptError(buf, "Invalid message '%s' for parameter %s.\r\nCompiled script not saved!", tok.text,
                                           params->name);
                return false;
            }
            line->PutU8('r');
            line->PutU16(tok.kind);
            goto parsed;
        } else {
            err = "Parameter %s may not be a variable.\r\nCompiled script not saved!";
        }
        ScriptCompiler::ScriptError((ScriptCompileContext*)buf, err, params->name);
        return false;
    }

parsed: {
    LocalString desc;
    int nvars = 0;
    const char* p;
    if (!hasText) {
        p = nullptr;
        if (msg) {
            TESDescription_GetDescription((TESDescription*)(reinterpret_cast<char*>(msg) + 0x30), &desc, nullptr, 0x43534544 /* 'DESC' */);
            p = desc.c_str();
        }
        if (!p)
            goto counted;
    } else {
        p = text.text;
    }
    for (; p && *p; ++p) {
        if (*p == '%') {
            if (p[1] == '%')
                ++p;
            else
                ++nvars;
        }
    }
    if (nvars >= 10) {
        ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Max variables of %d exceeded.", 10);
        return false;
    }
counted:
    line->PutU16(nvars);
    for (int i = 0; i < nvars; ++i) {
        Token v;
        if (!ScriptCompiler::GetNextWord(buf, &v, line->text, pos, true, false)) {
            ScriptCompiler_ScriptError(buf, "Too few variables in MessageBox parameters; expected %d, found %d.", nvars, i);
            return false;
        }
        if (!v.type) {
            ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Unknown variable '%s' in MessageBox parameters.", v.text);
            return false;
        }
        if (v.kind > 0) {
            line->PutU8(v.type != 'G' ? 'r' : 'G');
            line->PutU16(v.kind);
        }
        if (v.type != 'G') {
            if (!(v.value > 0)) {
                ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Unknown compiler error in MessageBoxCompile.  Failed to parse variable '%s'.", v.text);
                return false;
            }
            line->PutU8(v.type);
            line->PutU16(v.value);
        }
    }
    if (!hasText) {
        if (!isMessageBox) {
            Token t;
            long secs = 0;
            if (ScriptCompiler::GetNextWord(buf, &t, line->text, pos, false, false) > 0) {
                if (!((unsigned char (*)(const void* s))TESScript_IsAnInteger)(t.text)) {
                    ScriptCompiler_ScriptError(buf, "Message time must be an integer.\r\nCompiled script not saved!");
                    return false;
                }
                secs = atol(t.text);
            }
            line->PutU32(secs);
        } else {
            Token buttons[10];
            int count = 0;
            do {
                if (ScriptCompiler::GetNextWord(buf, &buttons[count], line->text, pos, false, false) < 1)
                    break;
                ++count;
            } while (count < 10);
            line->PutU16(count);
            for (int i = 0; i < count; ++i) {
                line->PutU16(1);
                int l = strlen(buttons[i].text);
                line->PutU16(l);
                memcpy(line->data + line->dataOffset, buttons[i].text, l);
                line->dataOffset += l;
            }
        }
    }
    return true;
}
}
