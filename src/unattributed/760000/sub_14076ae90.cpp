// name: TutorialMenu::ShowTutorialOrQueue  // src: GUESS (confidence: medium) (Calls OpenTutorialMenu when a global flag at 0x160 is set, otherwise queues via sub_140669450; retur)
#include "types/UI.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
extern "C" char* DAT_14219e5c0;
extern "C" void* DAT_143242650;
extern "C" void TutorialMenu_OpenTutorialMenu(int);  // 140987240
extern "C" void sub_140669450(void*, int);
extern "C" bool sub_14076ae90(int a, float b, float c, int d) {
    if ((a != 0x18 || b > 0.0f) && !(b >= c)) {
        if (((UI*)UI_pInstance)->numPausesGame > 0u) {
            TutorialMenu_OpenTutorialMenu(d);
            return true;
        }
        sub_140669450(TaskQueueInterface_pInstance, d);
        return true;
    }
    return false;
}
