// name: BGSHazard::~BGSHazard`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1402626f4: adjustor thunk (-0x30) to scalar deleting destructor sub_140262730
#include "types/BGSHazard.h"
#include "types/TESFullName.h"
struct BGSHazard;
extern "C" BGSHazard* BGSHazard_dtor_62730(BGSHazard* p, char flag);  // 140262730

extern "C" BGSHazard* sub_1402626f4(TESFullName* p, char flag) {
    return BGSHazard_dtor_62730((BGSHazard*)((char*)p - 0x30), flag);
}
