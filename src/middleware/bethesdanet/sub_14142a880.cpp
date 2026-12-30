// name: FixedString::operator=_14142a880  // src: GUESS (confidence: medium) (string-style assign from source buffer with SSO copy and optional release hook)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142a880: string-style assign from source buffer with SSO copy and optional release hook.
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void JsonReadBoolArray(long long a, char* b, void* c);  // 1414261e0
extern "C" void std_vector_ctor_27d70(long long* a, void* b);  // 141427d70
extern "C" void std_vector_bool_clear(long long* a);  // 14142b9a0
extern "C" void std_vector_int_assign_28a30(long long* a, void* b);  // 141428a30
extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(unsigned long long);

extern "C" long long* sub_14142a880(long long** context /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */, char* path /* src: GUESS (medium) */) {
    struct Frame {
        unsigned long long v7[2];
        long long v8;
        long long v9;
        size_t size;
        char src[8];
    } f;
    f.v7[0] = 0;
    f.v7[1] = 0;
    f.v8 = 0;
    f.v9 = 0;
    f.size = 0;
    unsigned long long ck = security_cookie ^ (unsigned long long)&f;
    JsonReadBoolArray(**context, path, f.v7);
    std_vector_ctor_27d70(object, f.v7);
    long long length = f.v9;
    object[3] = length;
    object[4] = 0;
    if (length) {
        std_vector_bool_clear(object);
        length = f.v9;
    }
    object[4] = 0;
    if (object != (long long*)f.v7) {
        std_vector_int_assign_28a30(object, f.v7);
        length = f.v9;
        object[3] = length;
    }
    size_t reloadedSize = f.size;
    if (!length && f.size)
        crt_memcpy(object + 5, f.src, f.size);
    object[4] = reloadedSize;
    if (length)
        std_vector_bool_clear((long long*)f.v7);
    f.size = 0;
    if (f.v7[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(f.v7[0]);
    crt_security_check_cookie(ck ^ (unsigned long long)&f);
    return object;
}
