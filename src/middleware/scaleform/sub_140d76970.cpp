// name: GEvent::TryAcquireCommit  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GEvent::TryAcquireCommit(void))
// sub_140d76970: calls sub_140e14600(self+0x10); if self[9] clears self[8],self[9]; calls sub_140e14e40(self+0x10); returns 1
#include "types/GEvent.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" char sub_140d76970(GEvent* a1) {
    GMutex_Lock((char*)&a1->unk10);
    if (a1->unk09) {
        a1->unk09 = 0;
        a1->RefCount = 0;
    }
    GMutex_Unlock((char*)&a1->unk10);
    return 1;
}
