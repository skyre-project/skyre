// name: hkReferenceCountError  // src: HAVOK_SDK (between matched neighbours of the same object 0.608, 8 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkReferenceCountError(hkReferencedObject const *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reference-count error reporter: builds hkError message, logs via vtable +0x18, debugbreaks on nonzero.
#include "types/hkError.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" Struct_140aaf000* hkOstream_write_void_const(void* a, void* b);  // 140aaef40

extern "C" char DAT_1419bb138[];
extern "C" char DAT_1419bb160[];
extern "C" char DAT_1419bb174[];
extern "C" char DAT_1419bb17c[];
extern "C" char DAT_1419bb180[];
extern "C" char DAT_1419bb1b8[];
extern "C" char DAT_1419bb1f0[];
extern "C" char DAT_1419bb260[];
extern "C" char DAT_1419bb280[];
extern "C" char DAT_1419bb2b8[];
extern "C" void* DAT_14325a898;

typedef void* (*Cat)(void*, const char*);
typedef void* (*Fmt)(void*, unsigned);

extern "C" void sub_140aa6f00(hkReferencedObject* o /* name src: FO4_PDB */ /* src: LE_MAP */, const char* why /* name src: FO4_PDB */) {
    void* errorStream[4];
    char assertBuf[512] /* name src: FO4_PDB */;
    hkErrStream_ctor(errorStream, assertBuf, 0x200);
    int referenceCount = (short)o->referenceCount;
    void* afterPrefix = ((Cat)hkOstream_write_char_const)(errorStream, str_ReferenceCountErrorOnObject);
    Struct_140aaf000* afterObject = hkOstream_write_void_const(afterPrefix, o);
    void* afterCountLabel = ((Cat)hkOstream_write_char_const)(afterObject, str_withRefCountOf);
    void* afterCount = ((Fmt)hkOstream_write_int)(afterCountLabel, referenceCount);
    void* afterReasonLabel = ((Cat)hkOstream_write_char_const)(afterCount, str_in);
    void* afterReason = ((Cat)hkOstream_write_char_const)(afterReasonLabel, why);
    void* afterFirstLine = ((Cat)hkOstream_write_char_const)(afterReason, DAT_1419bb17c);
    void* afterSecondLine = ((Cat)hkOstream_write_char_const)(afterFirstLine, str_AreYouCallingDeleteInsteadOf);
    void* afterThirdLine = ((Cat)hkOstream_write_char_const)(afterSecondLine, str_HaveYouCalledRemoveReferenceTooManyTimes);
    void* afterFourthLine = ((Cat)hkOstream_write_char_const)(afterThirdLine, str_InAMultithreadedEnvironmentWhatIsThe);
    void* afterFifthLine = ((Cat)hkOstream_write_char_const)(afterFourthLine, str_IsThisAValidObject);
    ((Cat)hkOstream_write_char_const)(afterFifthLine, str_DoYouHaveMoreThan32768ReferencesUnlikely);
    void* obj = hkSingleton_hkError_s_instance;
    if (((hkError*)obj)->message(3, 0x2c66f2d8, assertBuf, str_SystemErrorHkErrorCpp, 0x21)) {
        __debugbreak();
    }
    hkOstream_dtor_aeed0(errorStream);
}
