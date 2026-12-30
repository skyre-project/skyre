// TextureManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TextureManager.h
#include "types/TextureManager.h"
#include "polymorphic_object.h"
#include "types/ImageCreationThread.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_14059b870_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059b870_ctrl {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059b870_ctrl) == 0xC, "Struct_14059b870_ctrl layout");
}
namespace {
// Struct_14059b870_taskObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059b870_taskObj {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x10];
    void* ctrl;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14059b870_taskObj) == 0x48, "Struct_14059b870_taskObj layout");
}
extern "C" void sub_14059e4c0(char* self, void** outTask);
extern "C" char sub_1405a0630(void* self);
extern "C" void FreeBlockAndNull(void* pp);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
extern "C" __declspec(noreturn) void std_Xbad_function_call();
extern "C" char vtbl_1418f2db0[];
extern "C" char* DAT_143210fe0;
namespace {
struct FuncStorage {
    void* vtbl;  // src: GUESS (medium) std::function manager vtable
    void* fn;  // src: GUESS (medium) stored callable pointer
    void* pad[5];  // src: GUESS (low) inline storage padding
    void* impl;  // src: GUESS (medium) self-pointer to the functor object

    __forceinline FuncStorage() {
        vtbl = vtbl_1418f2db0;
        fn = (void*)&sub_1405a0630;
        impl = this;
    }
    __forceinline ~FuncStorage() {
        if (impl) {
            (*(void (**)(void*, bool))(*(char**)impl + 0x20))(impl, impl != (void*)this);
        }
    }
};
}

// sub_14059b870  name: TextureManager::ProcessNextCreateTask  // src: GUESS (confidence: medium) (pops a task from the global manager queue at +0xA8, invokes the std::function on it, then frees the )
// Pop TextureCreator::createTask, invoke std::function<bool(createTask*)> wrapping sub_1405a0630, and destroy task
// static
void TextureManager::ProcessNextCreateTask() {
    SKD_FN(14059b870);
    ImageCreationThread* mgr = (ImageCreationThread*)g_TextureCreator_StartImageCreationThread_pImageCreationThread;  // src: GUESS (medium) global texture manager
    if (!mgr)
        return;

    FuncStorage func;  // src: GUESS (medium) std::function wrapping sub_1405a0630
    void* saved_impl = &func;  // src: GUESS (low) address of the wrapper
    (void)saved_impl;
    Struct_14059b870_taskObj* task = nullptr;  // src: GUESS (medium) popped createTask
    // pop from the manager queue at +0xA8
    sub_14059e4c0((char*)&mgr->createTaskQueue[0], (void**)&task);
    Struct_14059b870_taskObj* taskObj = task;  // src: GUESS (medium) alias of popped task
    if (taskObj) {
        char* arg = (char*)taskObj;  // src: GUESS (medium) argument passed to the std::function
        if (!func.impl) {
            std_Xbad_function_call();
        }
        (*(char (**)(void*, char**))(*(char**)func.impl + 0x10))(func.impl, &arg);

        // release refcounted object at task+0x40 (count at +8)
        Struct_14059b870_ctrl* ctrl = (Struct_14059b870_ctrl*)taskObj->ctrl;  // src: GUESS (low) refcounted member
        if (ctrl) {
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->refCount, -1) == 1) {
                if (ctrl) {
                    ((PolymorphicObject*)ctrl)->DeletingDtor(1);
                }
            }
            taskObj = task;
        }

        // release refcounted object at task+0x28 (strong count +8, weak count +0xC)
        NiRefObject* ptr28 = (NiRefObject*)taskObj->unk28;  // src: GUESS (low) refcounted member
        if (ptr28) {
            if (_InterlockedExchangeAdd((volatile long*)&ptr28->_refCount, -1) == 1) {
                ((void (*)(void*))(*(NiRefObject_vtbl**)ptr28)->__vecDelDtor)(ptr28);
                if (_InterlockedExchangeAdd((volatile long*)&ptr28->unk0C, -1) == 1) {
                    ptr28->DeleteThis();
                }
            }
            taskObj = task;
        }

        FreeBlockAndNull(taskObj);
        operator_delete_sized(taskObj, 0x48);
    }
}
