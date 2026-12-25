// name: bnet::SecureSocketTask::`scalar deleting destructor'  // src: GUESS (confidence: low) (deleting destructor for the object at this (vtables, base dtors, guarded free))
// sub_14147e190: deleting destructor for the object at this (vtables, base dtors, guarded free)
#include "types/Struct_14147db50.h"
#include "global_names.h"  // global names
extern "C" void* DAT_141b20af0[];
extern "C" void* DAT_141b20b40[];
extern "C" void* DAT_141b20b50[];
extern "C" void* DAT_141ae8920[];
extern "C" void* DAT_141ae63e8[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14147e190(Struct_14147db50* self) {
    if (self) {
        self->unk00 = DAT_141b20af0;
        self->unk18 = DAT_141b20b40;
        self->unk120 = DAT_141b20b50;
        bnet_Subscription_Detach((char*)&self->unk120);
        void (*f)(void*) = *(void (**)(void*))(&self->unk248);
        if (f)
            f(self->unk240);
        self->unk240 = 0;
        std_shared_ptr_dtor_84e80((void**)&self->unk228);
        void* v3 = self->unk170;
        if (v3) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(v3);
            }
            self->unk170 = 0;
            self->unk178 = 0;
            self->unk180 = 0;
        }
        self->unk120 = DAT_141ae8920;
        bnet_Subscription_Detach((char*)&self->unk120);
        CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
        self->unkE0 = DAT_141ae63e8;
        bnet_TaskList_dtor((void**)self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self);
        }
    }
}
