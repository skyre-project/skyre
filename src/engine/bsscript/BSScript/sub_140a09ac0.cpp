// name: GASObject::GetMember  // src: GUESS (confidence: medium) (takes a name and GASObject, looks up a member via vtable calls, writes result into out Value)
#include "script_result.h"

extern "C" script::Variable sub_140a09ac0(TESFaction* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
