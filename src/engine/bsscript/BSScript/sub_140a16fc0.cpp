// name: BSScript::Internal::CreateVarFromValue<BGSLocation>  // src: FO4_PDB (order: between 140a16d00 and 140a17270; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 553, here 684)
#include "script_result.h"

extern "C" script::Variable sub_140a16fc0(BGSLocation* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
