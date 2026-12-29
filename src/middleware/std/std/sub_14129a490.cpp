// name: std::_Ref_count::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count<BSPlatform::BSReleaseNote>)
#include <windows.h>
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14129a490(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
