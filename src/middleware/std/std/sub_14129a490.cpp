// name: std::_Ref_count::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count<BSPlatform::BSReleaseNote>)
#include <windows.h>
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14129a490(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x18);
    return a1;
}
