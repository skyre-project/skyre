// name: hkDefaultError::showMessage  // src: HAVOK_SDK (vtable slot 0x9 of hkDefaultError, declared by hkDefaultError: void showMessage(const char* what, std::int32_t id, const char* desc, const char* file, std::int32_t line, bool stackTrace))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab8180: format a 2 KB message via self->fn; if a7, append a captured stack trace via sub_140ab2eb0.
#include "types/hkDefaultError.h"
#include <string.h>
#include "global_names.h"
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" unsigned long long hkStackTracer_getStackTrace(void* tls, void* out, unsigned int n);  // 140ab3030
extern "C" void* hkStackTracer_getSharedInstance(void);  // 140ab2e80
extern "C" void RefCountedObject_Release(void* p);  // 140aa2890
extern "C" void* hkStackTracer_dumpStackTrace(void* tls, void* buf, int n, void* fn, void* data);  // 140ab2eb0
extern "C" char DAT_1419bfc00[];
extern "C" char DAT_1419bfc1c[];
extern "C" char DAT_1419bfc20[];
extern "C" void* DAT_14325b9b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ab8180(hkDefaultError* self, void* what, int id, void* desc, void* file, int line, char stackTrace) {
    char trace[16];
    char traceBuffer[144];
    char Buffer[2056];
    if (id == 0 && file == 0)
        hkString_snprintf(Buffer, 0x800, DAT_1419bfc1c, desc);
    else
        hkString_snprintf(Buffer, 0x800, str_0x, file, line, id, what, desc);
    Buffer[0x7FF] = 0;
    void* result = ((void* (*)(void*, void*))self->errorFunction)(Buffer, self->errorObject);
    if (stackTrace) {
        void* stackTracer = hkSingleton_hkStackTracer_s_instance;
        if (!stackTracer) {
            stackTracer = hkStackTracer_getSharedInstance();
            if (hkSingleton_hkStackTracer_s_instance)
                RefCountedObject_Release(hkSingleton_hkStackTracer_s_instance);
            hkSingleton_hkStackTracer_s_instance = stackTracer;
        }
        result = (void*)hkStackTracer_getStackTrace(stackTracer, trace, 0x14);
        int savedResult = (int)(long long)result;
        if (savedResult > 2) {
            ((void* (*)(const char*, void*))self->errorFunction)(str_StackTraceIs, self->errorObject);
            return hkStackTracer_dumpStackTrace(hkSingleton_hkStackTracer_s_instance, traceBuffer, savedResult - 2,
                                                self->errorFunction, self->errorObject);
        }
    }
    return result;
}
