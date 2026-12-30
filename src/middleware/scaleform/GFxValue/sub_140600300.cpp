// name: MessageOfTheDay_Request  // src: GUESS (confidence: medium) (when not there yet, asks the platform for the message with OnMessageOfTheDay as the callback)
// sub_140600300: if (!word_143211B40) { build _Func_impl_no_alloc on stack; return sub_141257d50(qword_1431E0138, &f); }
#include "global_names.h"  // global names
extern "C" unsigned short DAT_143211b40;
extern "C" void* DAT_1431e0138;
extern "C" char DAT_1418fff88[];
extern "C" void sub_140600970(int result, long long a2, char* message);
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestMessageOfTheDay(void* a, void* b);  // 141257d50

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140600300() {
    long long result;
    void* callback[9];
    if (!g_MessageOfTheDay_TextLength) {
        callback[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_char_const_ptr64_void_BSPlatform_BNetRe;
        callback[1] = (void*)&sub_140600970;
        callback[7] = callback;
        return BSPlatform_BSBethesdaPlatform_RequestMessageOfTheDay(g_pBSPlatform_BSBethesdaPlatform, callback);
    }
    return result;
}
