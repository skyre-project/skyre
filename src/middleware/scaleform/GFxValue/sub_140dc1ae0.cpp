// name: GASMouseCtorFunction::SetCursorType  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889; declared bool GASMouseCtorFunction::SetCursorType(GFxMovieRoot *,unsigned int,unsigned int))
// Conditionally dispatches a {0xC, a3, a2} message to this->+0x150's vtable[1]; returns 1 if sent, 0 if no target.
#include "types/GFxMovieRoot.h"
extern "C" char sub_140dc1ae0(GFxMovieRoot* self, int mouseIndex, int cursorType) {
    char* userEventHandler = (char*)self->pUserEventHandler;
    if (!userEventHandler) return 0;
    int v[3];
    v[1] = cursorType;
    v[0] = 0xC;
    v[2] = mouseIndex;
    (*(void (**)(void*, void*, int*))(*(char**)userEventHandler + 8))(userEventHandler, self, v);
    return 1;
}
