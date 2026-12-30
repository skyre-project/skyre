// name: BSPlatform::SetFlagOnMatchingObjects  // src: GUESS (confidence: low) (collects matches via AppendMatchingStrings, sets byte +0xa9 to flag on differing objects, then notif)
// sub_140a69280: iterate a2's object array, call sub_140a77390 on entries whose flag differs from a3, then notify via sub_140a6a940 if any changed.
#include "types/_nested.h"
#include "types/Struct_140a762e0.h"
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" unsigned int AppendMatchingStrings(const char* a, void* b, void* c);  // 140a76f60
extern "C" char SetContentEntryEnabled(void* self, char flag);  // 140a77390
extern "C" long long RefreshActivePlugins(void* owner);  // 140a6a940

namespace {
struct ArrA {
    void* d[3];  // {data, cap} + size at +0x10 (sub_140a76f60 grows it; retail room 0x18)
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrA() { BSTArrayHeapAllocator_dtor(); }
};
struct ArrB {
    unsigned n[12];
    __forceinline ArrB() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrB() { BSTArrayBase_dtor_e0ca0(); }
};
}

extern "C" unsigned char sub_140a69280(char* self /* src: GUESS (medium) */, clib::BSTArray<void>* objList /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    unsigned char changed = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    if (objList->size) {
        do {
            char* entry = *(char**)((char*)objList->data + 8 * idx);  // src: GUESS (medium)
            {
                ArrA arrA;  // src: GUESS (low)
                ArrB arrB;  // src: GUESS (low)
                if (AppendMatchingStrings(entry, self + 0x10, &arrA)) {
                    unsigned j = 0;  // src: GUESS (medium)
                    for (unsigned count = arrB.n[0]; j < count; ++j) {  // src: GUESS (medium)
                        Struct_140a762e0* obj = (Struct_140a762e0*)((void**)arrA.d[0])[j];  // src: GUESS (medium)
                        if (obj && (unsigned char)(char)obj->isEnabled != flag) {
                            SetContentEntryEnabled(obj, flag);
                            changed = 1;
                            count = arrB.n[0];
                        }
                    }
                }
                if (arrA.d[0]) {
                    BSTArrayHeapAllocator_Deallocate(&arrA);
                    arrB.n[0] = 0;
                }
            }
            ++idx;
        } while (idx < objList->size);
        if (changed)
            RefreshActivePlugins(self);
    }
    return changed;  // src: GUESS (low)
}
