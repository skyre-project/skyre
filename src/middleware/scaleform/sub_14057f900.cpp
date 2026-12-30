// name: MarketplaceMenu_HandleUserEvent  // src: GUESS (confidence: low) (gives the event to the data producer first, else to the movie or the object behind it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14057f900: pre-check via sub_140591080, then flag-gated dispatch to sub_140cefd60 or a vtable call (+0x58) with a built arg block.
#include "global_names.h"  // global names

namespace {
// Struct_14057f900_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14057f900_DAT_1431a5690 {
    unsigned char _pad_0[0x128];
    unsigned char isTextEntry;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057f900_DAT_1431a5690) == 0x129, "Struct_14057f900_DAT_1431a5690 layout");
}

namespace {
// Struct_14057f900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057f900_a1 {
    unsigned char _pad_0[0x50];
    char* dataProducer;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057f900_a1) == 0x58, "Struct_14057f900_a1 layout");
}

namespace {
// Struct_14057f900_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14057f900_a3 {
    void* argumentsBegin;                        // 00  src: GUESS (medium)
    long long argumentsEnd;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057f900_a3) == 0x10, "Struct_14057f900_a3 layout");
}
extern "C" unsigned long long MarketplaceDataProducer_HandleCommand(char* a, int, char*);  // 140591080
extern "C" unsigned long long ControlMap_SetTextEntryMode(char* a, bool b);  // 140cefd60
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0
extern "C" void EmptyFunction_80650();  // 140580650
extern "C" char* DAT_1431a5690;
extern "C" void* DAT_143204b30;

namespace {
struct Arg12 {
    unsigned long long f0;
    void* f1;
    unsigned long long f2;
    unsigned long long f3;
    int f4;
    short f5;
};
}

extern "C" unsigned long long sub_14057f900(Struct_14057f900_a1* menu /* src: GUESS (medium) */, int command /* src: GUESS (medium) */, Struct_14057f900_a3* object /* src: GUESS (low) */) {
    unsigned long long result = MarketplaceDataProducer_HandleCommand(menu->dataProducer, command, (char*)object);
    if (!(unsigned char)result) {
        int fromCommand = command - 0x16;
        if (fromCommand == 0) {
            if (!((Struct_14057f900_DAT_1431a5690*)ControlMap_pInstance)->isTextEntry)
                ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
            char* unk00 = (char*)object->argumentsBegin;
            unsigned long long argument = 0;
            long long argumentBytes = object->argumentsEnd - (long long)object->argumentsBegin;
            Arg12 a;
            a.f0 = 0;
            a.f3 = 0;
            a.f2 = 0;
            a.f5 = 0;
            if ((unsigned long long)(argumentBytes >> 3) >= 1) {
                unsigned long long t = *(unsigned long long*)unk00;
                if (t)
                    argument = t;
                a.f0 = argument;
            }
            a.f1 = (void*)EmptyFunction_80650;
            a.f4 = 0x40;
            char* obj = (char*)BSInputDeviceManager_QVkeyboard((char*)g_Main_ctor_ptr);
            return (*(unsigned long long (**)(void*, void*))(*(char**)obj + 0x58))(obj, &a);
        } else if (fromCommand == 1) {
            if (((Struct_14057f900_DAT_1431a5690*)ControlMap_pInstance)->isTextEntry)
                return ControlMap_SetTextEntryMode(ControlMap_pInstance, false);
        }
    }
    return result;
}
