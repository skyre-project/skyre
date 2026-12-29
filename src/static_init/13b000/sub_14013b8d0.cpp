// name: std::vector<UI_Text>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC STL growth pattern; element size 0xe8; constructs at `where`, relocates and destroys old buffer)
// sub_14013b8d0 -- std::vector<UI_Text>::_Emplace_reallocate (element size 0xe8):
// grow storage, construct the new element at `where`, relocate old elements around it,
// destroy + free the old buffer, publish the new first/last/end.
#include "vector_emplace_reallocate.h"
#include "global_names.h"

extern "C" {
__declspec(noreturn) void ThrowVectorTooLongError_3c960();                       // _Xlength_error
void  UI_Text_ctor_f4b00(void* dst, void* args);                      // construct new element
void  UI_element_ctor_2ddc0(void* dst, void* src);                       // UI_Text base copy/move ctor
void  GFxDrawTextManager_TextParams_ctor(void* p);                                    // member default ctor (+0x98)
void  UI_Text_assign(void* dst, void* src);                       // UI_Text trailing move-assign
void  UninitializedCopy_UIText(void* vec, void* first, void* last, void* dest);   // _Umove range
extern char DAT_141b59f80[];                                     // UI_Text vftable
}
typedef void* (*DtorFn)(void*, int);

struct UiTextOps {
    static void Xlength() { ThrowVectorTooLongError_3c960(); }
    static void Construct(char* slot, void* args) { UI_Text_ctor_f4b00(slot, args); }
    static void CopyConstruct(char* dst, char* src) {
        UI_element_ctor_2ddc0(dst, src);
        FLD<void*>(dst, 0x00) = UI_Text_vftable;
        FLD<unsigned long long>(dst, 0x68) = 0;
        FLD<unsigned long long>(dst, 0x70) = 0xf;
        FLD<char>(dst, 0x58) = 0;
        FLD<unsigned long long>(dst, 0x88) = 0;
        FLD<unsigned long long>(dst, 0x90) = 0xf;
        FLD<char>(dst, 0x78) = 0;
        GFxDrawTextManager_TextParams_ctor(dst + 0x98);
        FLD<unsigned long long>(dst, 0xd8) = 0;
        UI_Text_assign(dst, src);
    }
    static void Umove(Vec3* v, char* f, char* l, char* dst) { UninitializedCopy_UIText(v, f, l, dst); }
    static void Destroy(char* first, char* last) {
        for (; first != last; first += 0xe8)
            (*(DtorFn*)*(void**)first)(first, 0);
    }
};

H8_DEFINE_EMPLACE_REALLOC(sub_14013b8d0, 0xe8, 0x11a7b9611a7b961, UiTextOps)
