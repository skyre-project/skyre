// BookMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BookMenu.h
#include "types/BSAnimationGraphEvent.h"
#include "types/GFxMovieView.h"
#include "types/UI3DSceneManager.h"
#include "types/BSGeometryRendererData.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/IMenu.h"
#include "types/BookMenu.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSShaderProperty.h"
#include "types/NiAVObject.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSTEventSink.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140907d90_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140907d90_v35 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140907d90_v35) == 0x2C, "Struct_140907d90_v35 layout");
}

namespace {
// Struct_140907d90_geo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140907d90_geo {
    unsigned char _pad_0[0x15A];
    unsigned short vertexCount;  // 15A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140907d90_geo) == 0x15C, "Struct_140907d90_geo layout");
}

namespace {
// Struct_140907d90_matPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140907d90_matPtr {
    unsigned char _pad_0[0x30];
    unsigned int uniqueCode;  // 30  src: GUESS (low) (field of BSShaderMaterial)
    unsigned char _pad_34[0x1C];
    unsigned int renderTargetIndex;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140907d90_matPtr) == 0x54, "Struct_140907d90_matPtr layout");
}
struct UI3DSceneManager;

// Opaque_140907d90_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140907d90_result;

namespace {
// Struct_140907d90_targetNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140907d90_targetNode {
    unsigned char _pad_0[0x128];
    void* shaderProp;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140907d90_targetNode) == 0x130, "Struct_140907d90_targetNode layout");
}

namespace {
// Struct_140907d90_pageNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140907d90_pageNode {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x120];
    void* pageTexSrc;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140907d90_pageNode) == 0x130, "Struct_140907d90_pageNode layout");
}

namespace {
// Struct_140907d90_vertBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140907d90_vertBuf {
    unsigned long long vbBase;           // 00  src: GUESS (low)
    unsigned long long indexData;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140907d90_vertBuf) == 0x10, "Struct_140907d90_vertBuf layout");
}
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" UIBlurManager* DAT_143230018;
extern "C" char DAT_14196fd90[];
extern "C" char DAT_14196fde0[];
extern "C" char DAT_14196fe88[];
extern "C" char DAT_14196fe98[];
extern "C" char DAT_141816ad8[];
extern "C" char DAT_14196fea8[];
extern "C" void UI3DSceneManager_DrawUIElements(void* obj, int edx, int r8, int r9);  // 1409899c0
extern "C" void BSGraphics_Renderer_SetPerFrameBuffers(void* p);  // 1410107b0
extern "C" char DAT_143331f40[];
extern "C" long long DAT_1433d40a0;
extern "C" char DAT_143335600[];
extern "C" void sub_1414ee590(long long, unsigned, void*, int, long long);
extern "C" void GFxMovieView_InvokeNoReturn(void*, const char*, void*, int);  // 140d00380
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void*, unsigned, int, unsigned, char);  // 141015670
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
namespace {
struct Table;
struct Provider;
}
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" void ExtraDataList_GetUniqueID(void* a, unsigned short* o16, unsigned* o32);  // 140171e90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" bool TESObjectREFR_IsCrimeToActivate(char* self);  // 1402f4a50
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void BSTEventSource_Event_SendEvent_08df0(void* self, void* arg);  // 140908df0
extern "C" long long sub_140909090(long long* self, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
extern "C" float HalfToFloat(unsigned short h);  // 140909100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void AtExit_EventSourceHolder();  // 14173f650
extern "C" unsigned int DAT_1417ed6a8;
extern "C" unsigned int DAT_1417f4248;
extern "C" __m128 DAT_14181abc0;
extern "C" void* vtbl_14196f398[];
extern "C" void* vtbl_14196f548[];
extern "C" float DAT_141b5be28;
extern "C" const char* DAT_1420ba7b8[];
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219f3b0[];
extern "C" int DAT_1421a0590;
extern "C" void* DAT_143255c38;
extern "C" char* DAT_143255c68;
extern "C" int DAT_14333617c;
extern "C" int DAT_143336180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    uint64_t val;
};

struct FxRespArgs2 {
    void** vftable;
    GFxVal vals[3];
    unsigned int idx;
    unsigned int pad;
};

struct HandleData {
    char* ptr;
    int v65;
    unsigned short v64;
};

}
extern "C" unsigned char sub_1401f5040(char* a);
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* self, long long sink);  // 1402fe580
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
struct BSScaleformExternalTexture;
struct NiTexture;
namespace {
// Struct_1409078c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409078c0_p {
    unsigned char _pad_0[0x20];
    char* name;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409078c0_p) == 0x28, "Struct_1409078c0_p layout");
}
namespace {
// Struct_1409078c0_textures: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409078c0_textures {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409078c0_textures) == 0x18, "Struct_1409078c0_textures layout");
}
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct RefGuard {
    volatile long* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        volatile long* c = p;
        if (c && _InterlockedExchangeAdd(c + 2, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct FixedStrGuard {
    char* p;
    __forceinline FixedStrGuard(const char* s);
    __forceinline ~FixedStrGuard();
};
}
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417e1408;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned int BSTextureDB_Demand(void* param_1, void* param_2, bool param_3, char param_4, int param_5, unsigned char param_6, char param_7);  // 140fd39a0
extern "C" char* sub_14116f410(void* a);
extern "C" long long BSScaleformExternalTexture_SetTexture(BSScaleformExternalTexture* self, NiTexture* newObj);  // 14116f4f0
extern "C" long long BSScaleformExternalTexture_LoadPNG(BSScaleformExternalTexture* self, void* a2);  // 14116f5c0
// 14116f5c0
namespace {
__forceinline FixedStrGuard::FixedStrGuard(const char* s) {
    ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&p, s);
}
__forceinline FixedStrGuard::~FixedStrGuard() {
    ((void (*)(void* self))BSFixedString_Release)(&p);
}

struct AllocFunctorScope {
    IAllocatorFunctor f;
    __forceinline AllocFunctorScope(void* a) {
        f.vftable = &vtbl_1417e16e8;
        f.allocator = a;
    }
    __forceinline ~AllocFunctorScope() {
        f.vftable = &vtbl_1417e1408;
    }
};
}
struct SimpleAnimationGraphManagerHolder;
extern "C" char str_14196fe98[];
extern "C" char str_141816ad8[];
extern "C" char str_14196fea8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) saved previous TLS tag
    // Sets the TLS allocation tag for the scope and restores it on exit.
    explicit TagScope(unsigned v /* src: GUESS (medium) tag value */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140905fb0  name: BookMenu::BookMenu  // src: EXE (RTTI BookMenu; constructor stores vtbl_14196fd90)
// BookMenu::BookMenu(this) - constructs the menu object and registers it with the UI manager.
BookMenu* BookMenu::Construct() {
    SKD_FN(140905fb0);
    // base constructor first, then the embedded holder and sinks
    this->IMenu::Construct();
    SimpleAnimationGraphManagerHolder_ctor((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    (*(void**)this) = BookMenu_vftable;
    (*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)) = BookMenu_vftable_SimpleAnimationGraphManagerHolder;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = BookMenu_vftable_BSTEventSink;
    BSTArrayHeapAllocator_ctor((char*)&this->bookTextures);
    BSTArrayBase_ctor((char*)&this->bookTextures.size);
    this->book = nullptr;
    this->bookModel = nullptr;
    this->numRenderTargets = 0;
    this->pageTexture = nullptr;
    this->pageTextGeo = nullptr;
    *(int*)&this->unk90 = 0;  // src: GUESS (confidence: medium) (read off the code: member BookMenu)
    *(unsigned short*)&this->closeMenu = 0;
    *(unsigned char*)&this->bookInitialized = 0;
    *(int*)&this->viewportRect.unk00 = 0;
    *(long long*)&this->viewportRect.unk04 = 0x3F800000;
    this->viewportRect.unk0C = 1.0f;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_BookMenu, 3, 0.0f);
    BSScaleformManager_pInstance->LoadMovie(this, &this->book, str_Book, 1, 0.0f);
    UI3DSceneManager_pInstance->PushLightScheme(3);
    this->menuFlags = 0x1389;
    this->inputContext = 0xA;
    this->depthPriority = 1;
    SendHUDMessage_PushHUDMode(str_BookMode);
    g_pUIBlurManager->IncrementBlurCount();
    return this;
}

// sub_140907090  name: BookMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// Advances the book's own movie (this->[0x68], vtable slot 0x128 = Advance(interval, 2)), then tail-jumps to the
// IMenu base AdvanceMovie sub_14116ee30((IMenu*)this, interval, currentTime). interval arrives in xmm1 (kept in xmm6 across
// the vcall), currentTime in r8d.
void BookMenu::AdvanceMovie(float interval, uint32_t currentTime) {
    SKD_FN(140907090);
    void* obj = this->book;
    // GFxMovieView has no header yet; the call stays a raw vtable dispatch
    ((GFxMovieView*)obj)->vtbl->Advance((GFxMovieView*)obj, interval, 2);  // class: GUESS (confidence: medium) (read, not recorded)
    this->IMenu::AdvanceMovie(interval, currentTime);
}

// sub_1409070e0  name: BookMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_1409070e0: if a1->+0x10 non-null, virtual +0x130 call, sub_1410107b0(&DAT_143331f40), tail-call sub_1409899c0(DAT_143230a00, 3, 0, 0)
void BookMenu::PostDisplay() {
    SKD_FN(1409070e0);
    GFxMovieView* uiMovie = (GFxMovieView*)this->uiMovie;
    if (uiMovie) {
        uiMovie->vtbl->Display(uiMovie);
        BSGraphics_Renderer_SetPerFrameBuffers(BSGraphics_gRenderer);
        return UI3DSceneManager_DrawUIElements(UI3DSceneManager_pInstance, 3, 0, 0);
    }
}

// sub_140907130  name: BookMenu::PreDisplay  // src: COMMONLIB (vtable slot 0x7: void PreDisplay() override)
// BookMenu page-offset loop: for each index i < [a1+0x78], notify and call the bound object's vfunc 0x130.
long long BookMenu::PreDisplay_140907130() {
    SKD_FN(140907130);
    uint32_t pageIndex;  // src: GUESS (medium)
    s64 retVal;  // src: GUESS (medium)
    // the GFxValue argument (retail rsp+0x38: object interface +0x0, type +0x8, number +0x10). The split-local record used to
    // start 8 bytes late and kept the page offset outside it, so ShowPageAtOffset read garbage and the pages stayed blank.
    struct {
        void* objectInterface;
        unsigned type;
        unsigned pad;
        double number;
    } arg;  // src: GUESS (high) GFxValue
    try {
        if (this->book) {
            if (this->pageTexture) {
                for (pageIndex = 0; pageIndex < this->numRenderTargets; ++pageIndex) {
                    sub_1414ee590(ImageSpaceManager_pInstance, 0x22, this->pageTexture, pageIndex + 0x69, 0LL);
                    arg.objectInterface = 0;
                    arg.type = 3;
                    arg.number = (double)(unsigned int)pageIndex;
                    GFxMovieView_InvokeNoReturn(this->book, "BookMenu.BookMenuInstance.ShowPageAtOffset", &arg, 1);  // src: GUESS (low)
                    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, pageIndex + 0x69, 3, 1);
                    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 9, 0, pageIndex, 0);
                    BSGraphics_Renderer_ApplyState((long long)&BSGraphics_gRenderer, 0);
                    {
                        void* obj = this->book;
                        (*(void (**)(void*))(*(char**)obj + 0x130))(obj);
                    }
                    retVal = arg.type >> 6;
                    if (arg.type & 0x40)
                        GFxValue_ObjectInterface_ObjectRelease(arg.objectInterface, (char*)&arg, *(int**)&arg.number);  // src: GUESS (low)
                }
            }
        }
    } catch (...) {
        throw;
    }
    return retVal;  // src: GUESS (low)
}

// sub_140907d90  name: BookMenu::InitBook  // src: LE_MAP (?InitBook@BookMenu@@IAEXXZ, matched by unique string "ShowTakeButton")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140907d90: initializes book menu render target, UV bounds, and invokes ShowTakeButton
void* BookMenu::InitBook() {
    SKD_FN(140907d90);
    this->numRenderTargets = 0;
    NiAVObject* bookModelNode = this->bookModel;  // src: GUESS (low)
    Struct_140907d90_pageNode* pageNode;  // src: GUESS (low)
    {
        FixedStr fs(BookBaseTriStrips[0]);
        pageNode = (Struct_140907d90_pageNode*)bookModelNode->GetObjectByName(&fs);
    }

    if (this->book != nullptr && pageNode != nullptr && (*(uint64_t(__fastcall**)(char*))(pageNode->unk00 + 0x48))((char*)pageNode) != 0) {
        char* pageTexSrc = (char*)pageNode->pageTexSrc;  // src: GUESS (low)
        if (pageTexSrc) {
            *(uint64_t*)&this->pageTexture = (*(uint64_t(__fastcall**)(char*))(*(uint64_t*)pageTexSrc + 0x1b8))(pageTexSrc);
        }

        __m128 boundsVec = kVec4_0_1_0_1;  // src: GUESS (low)
        __m128 boundsVecCopy = boundsVec;  // src: GUESS (low)
        BSGeometry* geo = this->pageTextGeo;  // src: GUESS (medium)
        float one = kFloat_1_copy10;
        float maxV = one;
        float maxU = one;
        float zero = 0.0f;
        float minU = 0.0f;
        float minV = 0.0f;

        if (geo && geo->type == 3) {
            uint16_t vertexCount = ((Struct_140907d90_geo*)geo)->vertexCount;
            if (vertexCount >= 4 && (geo->vertexDesc.desc & 0x80200000000000ULL) != 0) {
                BSGeometryRendererData* triBuf = geo->rendererData;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                Struct_140907d90_vertBuf* vertBuf = (Struct_140907d90_vertBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                uint64_t vbBase = (uint64_t)triBuf->rawVertexData;  // src: GUESS (low)
                vertBuf->vbBase = vbBase;
                vertBuf->indexData = (uint64_t)triBuf->rawIndexData;

                uint64_t vertDesc = this->pageTextGeo->vertexDesc.desc;  // src: GUESS (low)
                uint16_t* uvPtr = (uint16_t*)(vbBase + ((vertDesc >> 6) & 0x3c));  // src: GUESS (low)
                uint32_t vertexStride = vertDesc * 4;

                minV = *(float*)&kFloat_Max;
                __m128 minUVec = _mm_set_ss(minV);
                maxV = *(float*)&kFloat_NegMax;
                maxU = maxV;

                if (vertexCount > 0) {
                    vertexStride &= 0x3c;
                    size_t count = vertexCount;
                    do {
                        float u = HalfToFloat(uvPtr[0]);
                        float v = HalfToFloat(uvPtr[1]);

                        __m128 u_ss = _mm_set_ss(u);
                        __m128 v_ss = _mm_set_ss(v);
                        __m128 zero_ss = _mm_set_ss(zero);
                        __m128 one_ss = _mm_set_ss(one);

                        minUVec = _mm_max_ss(_mm_min_ss(minUVec, u_ss), zero_ss);
                        maxU = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(maxU), u_ss), one_ss));
                        minV = _mm_cvtss_f32(_mm_max_ss(_mm_min_ss(_mm_set_ss(minV), v_ss), zero_ss));
                        maxV = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(maxV), v_ss), one_ss));

                        uvPtr = (uint16_t*)((char*)uvPtr + vertexStride);
                        --count;
                    } while (count != 0);

                    float min_u = _mm_cvtss_f32(minUVec);
                    if (min_u < zero || min_u > one || maxU < zero || maxU > one || minV < zero || minV > one || maxV < zero || maxV > one) {
                        goto reset_bounds;
                    }

                    minU = min_u;
                    __m128 v24 = _mm_shuffle_ps(minUVec, minUVec, 0xE1);
                    v24 = _mm_move_ss(v24, _mm_set_ss(maxU));
                    __m128 v25 = _mm_shuffle_ps(v24, v24, 0xC6);
                    v25 = _mm_move_ss(v25, _mm_set_ss(minV));
                    __m128 v26 = _mm_shuffle_ps(v25, v25, 0x27);
                    v26 = _mm_move_ss(v26, _mm_set_ss(maxV));
                    boundsVec = _mm_shuffle_ps(v26, v26, 0x39);
                    boundsVecCopy = boundsVec;
                    goto free_buf;
                }

            reset_bounds:
                boundsVec = kVec4_0_1_0_1;
                maxV = one;
                maxU = one;
                minU = zero;
                minV = zero;

            free_buf:
                operator_delete_sized(vertBuf, 0x10);
            }
        }

        _mm_storeu_ps((float*)&this->viewportRect, boundsVec);
        if (this->pageTexture != nullptr) {
            int w = g_BookMenu_int_3;
            int h = g_BookMenu_int_4;
            float fw = w;
            float fh = h;
            int pixelHeight = (maxV - minV) * fh;
            int pixelWidth = (maxU - minU) * fw;
            int pixelTop = minV * fh;
            int pixelLeft = minU * fw;

            sub_140909090((long long*)this->book, w, h, pixelLeft, pixelTop, pixelWidth, pixelHeight, 0);

            unsigned int pageIdx = 0;  // src: GUESS (medium)
            const char** namePtr = BookBaseTriStrips;  // src: GUESS (medium)
            while (true) {
                NiAVObject* modelNode = this->bookModel;  // src: GUESS (low)
                Struct_140907d90_targetNode* targetNode;  // src: GUESS (low)
                {
                    FixedStr triStripName(*namePtr);
                    targetNode = (Struct_140907d90_targetNode*)modelNode->GetObjectByName(&triStripName);
                }
                if (!targetNode) {
                    *(uint8_t*)&this->isNote = 1;
                    break;
                }
                BSShaderProperty* shaderProp = (BSShaderProperty*)targetNode->shaderProp;  // src: GUESS (medium)
                Struct_140907d90_matPtr* matPtr = (Struct_140907d90_matPtr*)*(char**)&shaderProp->material;  // src: GUESS (low)
                if (matPtr->uniqueCode == 0) {
                    shaderProp->SetMaterial((BSShaderMaterial*)matPtr, true);
                    matPtr = (Struct_140907d90_matPtr*)*(char**)&shaderProp->material;
                }
                matPtr->renderTargetIndex = pageIdx + 0x69;
                (this->numRenderTargets)++;
                pageIdx++;
                namePtr++;
                if (pageIdx >= 4) {
                    break;
                }
            }
        }
    }

    this->SetBookText();

    Struct_140907d90_v35* bookReference = (Struct_140907d90_v35*)BookMenu_spBookREFR;
    if (bookReference) {
        _InterlockedIncrement((volatile long*)&bookReference->refCount);
    }
    char* resolvedRef = (char*)bookReference;
    unsigned int uniqueId = 0;
    unsigned short shortId = 0;

    if (!bookReference) {
        if (BookMenu_pBookExtraDataList) {
            ExtraDataList_GetUniqueID(BookMenu_pBookExtraDataList, &shortId, &uniqueId);
            unsigned int refHandle;
            unsigned int* containerHandle = ExtraDataList_GetContainerReferenceHandle(BookMenu_pBookExtraDataList, &refHandle);
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(containerHandle, &resolvedRef);
            bookReference = (Struct_140907d90_v35*)resolvedRef;
        }
        if (!bookReference && !shortId) {
            goto skip_init;
        }
    }

    if (BookMenu_InitBook_guard > boot_tls2a08) {
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
            crt_Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }

    {
        unsigned int savedUniqueId = uniqueId;
        unsigned short savedShortId = shortId;
        HandleData hd;
        hd.ptr = (char*)bookReference;
        if (bookReference) {
            _InterlockedIncrement((volatile long*)&bookReference->refCount);
            bookReference = (Struct_140907d90_v35*)resolvedRef;
        }
        hd.ptr = (char*)bookReference;
        hd.v65 = savedUniqueId;
        hd.v64 = savedShortId;
        BSTEventSource_Event_SendEvent_08df0(g_BookMenu_InitBook_data, &hd);
        if (hd.ptr) {
            NiRefObject* hdRefBase = (NiRefObject*)(hd.ptr + 0x20);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&hdRefBase->_refCount, -1) - 1) & 0x3FF) == 0) {
                hdRefBase->DeleteThis();
            }
            bookReference = (Struct_140907d90_v35*)resolvedRef;
        }
    }

skip_init:
    FxRespArgs2 resp;
    resp.vftable = vtbl_14196f548;
    EHVectorConstructorIterator(resp.vals, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);

    GFxVal tmp1;
    tmp1.p0 = nullptr;
    tmp1.type = 2;
    *(uint8_t*)&tmp1.val = (BookMenu_spBookREFR != nullptr);
    resp.idx = 2;

    if ((resp.vals[1].type & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(resp.vals[1].p0, (char*)&resp.vals[1], (int*)resp.vals[1].val);
        resp.vals[1].p0 = nullptr;
    }
    resp.vals[1].type = tmp1.type;
    resp.vals[1].val = tmp1.val;
    if ((tmp1.type & 0x40) != 0) {
        resp.vals[1].p0 = tmp1.p0;
        GFxValue_ObjectInterface_ObjectAddRef(tmp1.p0, (char*)&resp.vals[1], (int*)tmp1.val);
    }
    if ((tmp1.type & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(tmp1.p0, (char*)&tmp1, (int*)tmp1.val);
    }

    bool hasCrime = false;  // src: GUESS (medium)
    if (BookMenu_spBookREFR) {
        hasCrime = TESObjectREFR_IsCrimeToActivate(BookMenu_spBookREFR);
    }

    GFxVal tmp2;
    tmp2.p0 = nullptr;
    tmp2.type = 2;
    *(uint8_t*)&tmp2.val = hasCrime;

    if (resp.idx <= 2) {
        GFxVal* slot = &resp.vals[resp.idx++];  // src: GUESS (medium)
        if (slot != &tmp2) {
            if ((slot->type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(slot->p0, (char*)slot, (int*)slot->val);
                slot->p0 = nullptr;
            }
            slot->type = tmp2.type;
            slot->val = tmp2.val;
            if ((tmp2.type & 0x40) != 0) {
                slot->p0 = tmp2.p0;
                GFxValue_ObjectInterface_ObjectAddRef(tmp2.p0, (char*)slot, (int*)tmp2.val);
            }
        }
    }
    if ((tmp2.type & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(tmp2.p0, (char*)&tmp2, (int*)tmp2.val);
    }

    FxValue_AssignAndInvokeCall(this->uiMovie, "ShowTakeButton", (Provider*)&resp, nullptr);
    *(uint8_t*)&this->bookInitialized = 1;

    CRT_EHVectorDestructorIterator(resp.vals, 0x18, 3, (void (*)(void*))GFxValue_Release);
    Opaque_140907d90_result* result = (Opaque_140907d90_result*)vtbl_14196f398;
    resp.vftable = vtbl_14196f398;

    if (bookReference) {
        NiRefObject* rcx = (NiRefObject*)&bookReference->unk20;
        if (((_InterlockedExchangeAdd((volatile long*)&rcx->_refCount, -1) - 1) & 0x3FF) == 0) {
            rcx->DeleteThis();
        }
    }
    return result;
}

// sub_140908800  name: BookMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override)
// sub_140908800: if sub_1401f5040(a2) and sub_140eb1380(a2+2) succeed, call sub_1409920a0(a2[2]); always return 1.
BSEventNotifyControl BookMenu::ProcessEvent(const BSAnimationGraphEvent* event_ /* src: COMMONLIB (ProcessEvent a_event) */, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) {
    SKD_FN(140908800);
    BSAnimationGraphEvent* event = (BSAnimationGraphEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    BSTEventSink* self /* src: GUESS (high) */ = (BSTEventSink*)(&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this));
    if (sub_1401f5040((char*)event) && (unsigned int)BSFixedString_length((char**)&((BSAnimationGraphEvent*)((void**)event))->payload.data))
        UIUtils_PlayMenuSound_920a0(event->payload.data);
    return BSEventNotifyControl::kStop;
}

// sub_140908840  name: BookMenu::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph))
// sub_140908840: null-checked call to sub_1402fe580(*a2 + 0x68, a1 == 0x30 ? 0 : a1 + 0x18); returns 1 on call, 0 if *a2 is null
char BookMenu::SetupAnimEventSinks(long long* animGraphRef /* src: GUESS (medium) */) {
    SKD_FN(140908840);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (low) */ = (SimpleAnimationGraphManagerHolder*)(void*)this;
    long long animGraph = *animGraphRef;  // src: GUESS (medium) smart pointer payload
    if (!animGraph)
        return 0;
    long long ctxArg = ((long long)self - 0x30) ? (long long)self + 0x18 : 0;  // src: GUESS (low)
    BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(animGraph + 0x68), ctxArg);
    return 1;
}

// sub_140908a10  name: BookMenu::~BookMenu  // src: COMMONLIB (vtable slot 0x0: ~BookMenu() override)
// Conditional dispatch on flags (bit0 gates, bit2 selects vtable +0x60 vs sub_141177a80(a1,0xA8)); returns a1.
BookMenu* BookMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140908a10);
    this->Destruct();
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vtable +0x60 is called
            obj->vtbl->Free(obj, this);
            return this;
        }
        crt_global_delete(this, 0xA8);
    }
    return this;
}

// sub_1409078c0  name: BookMenu::PrepareBookText  // src: LE_MAP (?PrepareBookText@BookMenu@@IAEXPADI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1409078c0: parses <img> tags in text buffer, loads textures/PNGs into array, and normalizes quotes/CRs.
void BookMenu::PrepareBookText(char* text /* src: GUESS (high) */, unsigned int textLen /* src: GUESS (high) */) {
    SKD_FN(1409078c0);
    if (!textLen)
        return;

    bool inTag = false;  // src: GUESS (high) -- set while between '<' and '>'
    unsigned int charIdx = 0;  // src: GUESS (high) -- loop index into text
    char* cur = text;  // src: GUESS (high) -- current character pointer
    const char* imgTag = "img";  // src: GUESS (high)

    do {
        if (*cur == '<') {
            if (!inTag)
                inTag = true;

            int tagName = 0;  // src: GUESS (medium)
            strncpy_s((char*)&tagName, 4, &text[charIdx + 1], 3);

            if (memcmp(&tagName, imgTag, 4) == 0) {
                char imgPath[260];  // src: GUESS (medium)
                memset(imgPath, 0, 0x104);
                RefGuard texRef;  // src: GUESS (medium)
                this->GetIMGTagFilename(text, textLen, charIdx, imgPath);
                if (imgPath[0]) {
                    Struct_1409078c0_textures* textures = (Struct_1409078c0_textures*)&this->bookTextures;  // src: GUESS (high) -- bookTextures array
                    unsigned int newIdx;  // src: GUESS (medium)
                    {
                        AllocFunctorScope func(((char*)textures));  // src: GUESS (medium)
                        newIdx = BSTArrayBase_AddUninitialized(&textures->count, &func.f, textures->capacity, 0x18);
                    }
                    if (newIdx != 0xFFFFFFFF) {
                        sub_14116f410(*(char**)textures + 0x18ULL * newIdx);
                    }
                    FixedStrGuard pathStr(imgPath);  // src: GUESS (medium)
                    if ((unsigned int)((long long (*)(void* self))BSFixedString_length)(&pathStr.p) > 3 &&
                        _stricmp("PNG", &imgPath[(unsigned int)((long long (*)(void* self))BSFixedString_length)(&pathStr.p) - 3]) == 0) {
                        BSScaleformExternalTexture_LoadPNG((BSScaleformExternalTexture*)(*(char**)textures + 0x18ULL * newIdx), &pathStr.p);
                    } else {
                        if (BSTextureDB_Demand(imgPath, &texRef.p, 1, 0, 3, 0, 0) == 0 && texRef.p) {
                            if ((unsigned int)((long long (*)(void* self))BSFixedString_length)(&((Struct_1409078c0_p*)texRef.p)->name) == 0) {
                                BSFixedString_assign_b11e0(&((Struct_1409078c0_p*)texRef.p)->name, &pathStr.p);
                            }
                            BSScaleformExternalTexture_SetTexture((BSScaleformExternalTexture*)(*(char**)textures + 0x18ULL * newIdx), (NiTexture*)texRef.p);
                        }
                    }
                }
            }
        }

        if (inTag) {
            char ch = *cur;  // src: GUESS (high)
            if (ch == '>') {
                inTag = false;
            } else if (ch == '"') {
                *cur = '\'';
                goto next_char;
            }
        }

        if (*cur == '\r')
            *cur = ' ';

    next_char:
        ++charIdx;
        ++cur;
    } while (charIdx < textLen);
}

// sub_140908b70  name: BookMenu::Create  // src: GUESS (confidence: high) (factory allocating 0xA8 block, initializing BookMenu fields, loading movies, pushing HUD mode)
// BookMenu factory: allocates and initialises a BookMenu object (0xA8 bytes), returns it or null.
// static
BookMenu* BookMenu::Create() {
    SKD_FN(140908b70);
    TagScope tag(0x46);  // src: GUESS (medium) RAII tag guard for the allocation
    BookMenu* menu;  // src: GUESS (medium) BookMenu instance returned to caller
    GMemoryHeap* memManager = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator, vtable slot 0x50 is alloc
    IMenu* allocated = (IMenu*)(((void* (*)(void*, unsigned int, int))memManager->vtbl->Alloc_A)(memManager, 0xA8, 0));  // src: GUESS (medium) raw 0xA8-byte block
    menu = (BookMenu*)allocated;
    if (allocated) {
        allocated->Construct();
        // Constructs the embedded SimpleAnimationGraphManagerHolder at +0x30
        ((SimpleAnimationGraphManagerHolder * (*)(SimpleAnimationGraphManagerHolder * self)) SimpleAnimationGraphManagerHolder_ctor)(&static_cast<SimpleAnimationGraphManagerHolder&>(*menu));  // src: GUESS (low)
        *(void**)menu = BookMenu_vftable;
        *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*menu) = BookMenu_vftable_SimpleAnimationGraphManagerHolder;
        *(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*menu) = BookMenu_vftable_BSTEventSink;
        char* subObject = (char*)&menu->bookTextures;  // src: GUESS (low) embedded sub-object at +0x50
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(subObject);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&menu->bookTextures.size);  // src: GUESS (low)
        menu->book = 0;
        menu->bookModel = 0;
        menu->numRenderTargets = 0;
        menu->pageTexture = 0;
        menu->pageTextGeo = 0;
        *(unsigned int*)&menu->unk90 = 0;
        *(unsigned short*)&menu->closeMenu = 0;
        menu->bookInitialized = 0;
        *(unsigned int*)&menu->viewportRect.unk00 = 0;
        *(unsigned long long*)&menu->viewportRect.unk04 = 0x3F800000ULL;
        menu->viewportRect.unk0C = 1.0f;
        float zeroAlpha = 0.0f;  // src: GUESS (high) passed as defaultAlpha
        // BSScaleformManager::LoadMovie
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_14196fe98, 3, zeroAlpha);  // src: GUESS (low)
        // BSScaleformManager::LoadMovie
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->book, str_141816ad8, 1, zeroAlpha);  // src: GUESS (low)
        UI3DSceneManager_pInstance->PushLightScheme(3);
        menu->menuFlags = 0x1389;
        menu->inputContext = 0xA;
        menu->depthPriority = 1;
        // SendHUDMessage::PushHUDMode
        ((void (*)(const void* a))SendHUDMessage_PushHUDMode)(str_14196fea8);
        // UIBlurManager::IncrementBlurCount
        g_pUIBlurManager->IncrementBlurCount();
    } else {
        menu = 0;
    }
    return menu;  // src: GUESS (low)
}
