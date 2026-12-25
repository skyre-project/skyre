// name: ProcessGlobalDispatch  // src: GUESS (confidence: low) (mode 0/2 gate, optional init call, then tail-call on a global pointer; no named callers)
// sub_14095e0f0: dispatch on a1 (0 / 2); optional init call, then tail-call sub_14095b5e0 on global if set.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __int64 MainMenu_ShowAnniversaryEditionMessage();  // 14095d040
// Known name (comment only): MainMenu::SendMenuProperties
extern "C" __int64 MainMenu_SendMenuProperties(void* p);  // 14095b5e0
extern "C" void* DAT_143258220;

extern "C" __int64 sub_14095e0f0(int mode /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    s64 result;  // src: GUESS (low) status from the init call
    if (mode) {
        if (mode != 2)
            return result;
    } else if (flag) {
        result = MainMenu_ShowAnniversaryEditionMessage();
    }
    if (pMainMenu_G)
        return MainMenu_SendMenuProperties(pMainMenu_G);
    return result;
}
