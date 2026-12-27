// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fcbc0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::StringStringRequestResponse>)
// Conditional scalar-deleting dtor tail: if (flags & 1) free-helper(this, 0x68); return this.
#include <windows.h>

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1405fcbc0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x68);
    return a1;
}
