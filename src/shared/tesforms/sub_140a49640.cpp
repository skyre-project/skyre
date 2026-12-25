// name: Papyrus_ObjectReference_WaitForAnimationEvent  // src: EXE (Papyrus native registration "ObjectReference"."WaitForAnimationEvent")
// sub_140a49640: copies a 3D-object key, calls the animation-callback registrar, reports failure details, returns 1.
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BSScript__Internal__VirtualMachine;
struct TESForm;

// Opaque_140a49640_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a49640_child;

// Opaque_140a49640_keySrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a49640_keySrc;
struct VObj;
struct Variant;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" unsigned char GameScript_AnimCallbackMgr_AddLatent(void* g, void* p, BSScript__Internal__VirtualMachine* obj, unsigned int a2);  // 1409af0d0
extern "C" void* DAT_143258ee8;
extern "C" char DAT_1419abb00[];
extern "C" char DAT_1419abb50[];

extern "C" char sub_140a49640(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, TESObjectREFR* node /* src: GUESS (medium) */, Opaque_140a49640_keySrc* keySrc /* src: GUESS (low) */) {
    void* keyCopy;  // src: GUESS (medium)
    // ONE 0x10 Variable {type v11; value v12 @+8} (retail rsp0-0x18): sub_1409af0d0 / sub_141491a00 use both
    struct {
        long long v11;
        void* v12[1];
    } var;
    void*(&argValues)[1] = var.v12;  // src: GUESS (medium)
    long long& argType = var.v11;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)
    Opaque_140a49640_child* child;  // src: GUESS (medium)
    const char* nameStr;  // src: GUESS (medium)

    BSFixedString_ctor_b1040(&keyCopy, keySrc);
    *(unsigned*)&argType = ((unsigned*)node)[5];
    BSFixedString_ctor_b1040(argValues, &keyCopy);
    // registrar call; ok is nonzero on success
    ok = GameScript_AnimCallbackMgr_AddLatent(GameScript_AnimCallbackMgr_pInstance, &var.v11, self, index);
    // BSFixedString::Release on both copied keys
    BSFixedString_Release(argValues);
    BSFixedString_Release(&keyCopy);
    if (!ok) {
        child = (Opaque_140a49640_child*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)node)->Get3D2)(node);  // class: GUESS (confidence: medium) (read, not recorded)
        nameStr = str_FailedToRegisterForAnimationCallbacks;
        if (!child)
            nameStr = str_CurrentlyDoesNotHave3dAndCannotRegisterFor;
        SkyrimScript_LogFormError((const TESForm*)node, nameStr, self, index, 1);
        keyCopy = nullptr;
        *(unsigned*)&keyCopy = 5;
        argType = (long long)keyCopy;
        argValues[0] = (void*)1;
        self->ReturnFromLatent(index, &var);
        // Variant::Clear on the temporary variable
        BSScript_Variable_Cleanup(&var);
    }
    return 1;
}
