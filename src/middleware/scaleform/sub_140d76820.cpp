// name: GSemaphore::TryAcquire  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.758, 1 matched callees agree; declared bool GSemaphore::TryAcquire(void))
// sub_140d76820: bounded counter acquire on (self+0x10); returns 1 if slot taken, 0 if full/empty
#include "types/GSemaphore.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" char sub_140d76820(GSemaphore* self) {
    if (self->RefCount < 1)
        return 0;
    GMutex_Lock((char*)&self->waitHandlers);
    if (self->unk0C + 1 > self->RefCount) {
        GMutex_Unlock((char*)&self->waitHandlers);
        return 0;
    } else {
        ++self->unk0C;
        GMutex_Unlock((char*)&self->waitHandlers);
        return 1;
    }
}
