// name: GFxTextStyleManager::AddStyle  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxTextStyleManager::AddStyle(GFxTextStyleKey const &,GFxTextStyle *))
// Forwards self, an arg block {request, &payload}, and request+0x10 to sub_140e34390.
#include "types/GFxTextStyleManager.h"
#include "types/GFxTextStyleKey.h"
#include "types/GFxTextStyle.h"
extern "C" void* BSScatterTable_Insert_34390(void* a1, void* a2, void* a3, long long a4);  // 140e34390

// Thunk: packs the request and payload into an argument block for sub_140e34390.
extern "C" void* sub_140e34900(GFxTextStyleManager* self /* src: GUESS (low) */, GFxTextStyleKey* request /* src: GUESS (low) */, GFxTextStyle* payload /* src: GUESS (low) */) {
    void* payloadRef = payload;  // src: GUESS (medium)
    void* argBlock[3];  // src: GUESS (medium)
    long long key = (*(long long*)&request->HashValue);  // src: GUESS (medium)
    argBlock[0] = request;
    argBlock[1] = &payloadRef;
    return BSScatterTable_Insert_34390(self, self, argBlock, key);
}
