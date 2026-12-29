// name: GFxTimelineDef::Frame::DestroyTags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603; declared void GFxTimelineDef::Frame::DestroyTags(void))
#include <windows.h>

extern "C" void sub_140e03140(void* frame /* src: GUESS (low) */) {
    struct Arr {
        void** data;
        unsigned int count;
    };
    Arr* self = (Arr*)frame;
    unsigned int i = 0;
    if (self->count) {
        do {
            void* obj = self->data[i];
            (*(void (**)(void*, unsigned int))(*(char**)obj + 0))(obj, 0);
            ++i;
        } while (i < self->count);
        self->data = 0;
        self->count = 0;
    } else {
        self->data = 0;
        self->count = 0;
    }
}
