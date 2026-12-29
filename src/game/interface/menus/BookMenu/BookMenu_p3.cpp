// BookMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BookMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BookMenu.cpp.
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BookMenu.h"
#include "types/GFxMovieView.h"
#include "types/GFxValue.h"
#include "types/InterfaceStrings.h"
#include "types/NiAVObject.h"
#include "types/NiExtraData.h"
#include "types/PlayerCharacter.h"
#include "types/UIMessage.h"
#include "types/UserEvents.h"
#include "global_names.h"  // global names
struct IUIMessageData;
struct UI3DSceneManager;
struct UIMessageQueue;
namespace {

enum MessageType {  // UI_MESSAGE_TYPE; COMMONLIB names but the last
    kUpdate = 0,
    kHide = 3,
    kScaleformEvent = 6,
    kUserEvent = 7,
    kScreenResized = 13,  // src: GUESS (confidence: medium) (what the menu does then)
};

enum Result : uint32_t {  // UI_MESSAGE_RESULTS
    kHandled = 0,
    kIgnore = 1,
    kPassOn = 2,
};

const uint32_t kKeyDown = 5;  // GFxEvent::Type
const uint32_t kKeyUp = 6;
enum KeyCode : uint32_t { kShift = 0x10,
                          kLeft = 0x25,
                          kUp = 0x26,
                          kRight = 0x27,
                          kDown = 0x28 };

const uint16_t kOpeningFrame = 5;  // BookMenu::startAnimating counts frames until the model is ready to move

struct KeyEvent {  // GFxKeyEvent
    uint32_t type;                      // 00
    uint32_t key;                       // 04
};

struct ScaleformData {  // BSUIScaleformData
    unsigned char _pad_00[0x10];
    const KeyEvent* event;  // 10
};
static_assert(offsetof(ScaleformData, event) == 0x10, "ScaleformData layout");

struct UserEventData {  // BSUIMessageData
    unsigned char _pad_00[0x18];
    clib::BSFixedString name;  // 18
};
static_assert(offsetof(UserEventData, name) == 0x18, "UserEventData layout");

struct FloatSetting {
    void* vtbl;                         // 00
    float value;                        // 08
};
static_assert(offsetof(FloatSetting, value) == 8, "FloatSetting layout");

struct RotationExtraData {  // BSInvMarker: how the model is turned to face the viewer
    unsigned char _pad_00[0x1C];
    uint16_t x;                         // 1C  in thousandths of a radian
    uint16_t y;                         // 1E
    uint16_t z;                         // 20
};
static_assert(offsetof(RotationExtraData, z) == 0x20, "RotationExtraData layout");

struct Viewport {  // GViewport
    int bufferWidth;                    // 00
    int bufferHeight;                   // 04
    int left;                           // 08
    int top;                            // 0C
    int width;                          // 10
    int height;                         // 14
    int scissor[4];                     // 18
    float scale;                        // 28
    float aspectRatio;                  // 2C
    uint32_t flags;                     // 30
};
static_assert(offsetof(Viewport, flags) == 0x30, "GViewport layout");

// The way of the book between where it lay and the reader.
struct Transition {
    clib::NiPoint3 from;                // 00
    clib::NiPoint3 to;                  // 0C
    clib::NiQuaternion fromRotation;    // 18
    clib::NiQuaternion toRotation;      // 28
    float fromCentering;                // 38  how much of the model's offset from its center is taken away
    float toCentering;                  // 3C
    float fromScale;                    // 40
    float toScale;                      // 44
    uint32_t mode;                      // 48
    float duration;                     // 4C  milliseconds
    float startTime;                    // 50
    bool isDone;                        // 54
};
static_assert(offsetof(Transition, isDone) == 0x54, "Transition layout");

struct PageTurnState {
    clib::BSFixedString isTurning;      // 00  the behavior graph's variable
    Transition transition;              // 08
};
static_assert(offsetof(PageTurnState, transition) == 8, "PageTurnState layout");

}
extern "C" void NiQuaternion_ToRotation(const clib::NiQuaternion* rotation, clib::NiMatrix3* matrix);  // 1402fbdf0
extern "C" bool IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(SimpleAnimationGraphManagerHolder* holder, float seconds);  // 140553f00
extern "C" void* GFxValue_ctor_75550(void* value);  // 140575550
extern "C" unsigned int GFxValue_Release(void* value);  // 140575960
extern "C" bool sub_14060e990(int menuID);
extern "C" float LocationRotationInterpolator_GetPercent(Transition* transition);  // 140908d30
extern "C" void GFxValue_SetNumber(GFxValue* value, double number);  // 140909030
extern "C" void UI3DSceneManager_GetRayFromScreenPoint(UI3DSceneManager* scene, clib::NiPoint3* direction, clib::NiPoint3* origin, const clib::NiPoint2* screenPoint);  // 14098b2c0
extern "C" void UIUtils_PlayMenuSound_920a0(const char* sound);  // 1409920a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, GFxValue* value, void* object);  // 140cf6890
extern "C" long long GFxMovieView_Invoke(void* movie, const char* function, const char* format, ...);  // 140d00200
extern "C" void NiMatrix3_FromEulerAnglesXYZ(clib::NiMatrix3* matrix, float x, float y, float z);  // 140ede280
extern "C" void NiAVObject_Update(NiAVObject* object, void* updateData);  // 140ee0930
extern "C" const clib::NiQuaternion* NiQuaternion_Conjugate(const clib::NiQuaternion* rotation, clib::NiQuaternion* result);  // 140ef8b10
extern "C" void NiQuaternion_Slerp(clib::NiQuaternion* result, float t, const clib::NiQuaternion* from, const clib::NiQuaternion* to);  // 140ef8b30
extern "C" void NiQuaternion_FromRotation(clib::NiQuaternion* rotation, const clib::NiMatrix3* matrix);  // 140ef9250
extern "C" void CRT_EHVectorDestructorIterator(void* array, unsigned long long size, unsigned long long count, unsigned int (*destroy)(void*));  // 1415a7e5c
extern "C" void EHVectorConstructorIterator(void* array, unsigned long long size, unsigned long long count, void* (*construct)(void*), unsigned int (*destroy)(void*));  // 1415a7fc4
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" const float DAT_1417e2820;
extern "C" const float DAT_1418121c8;
extern "C" const float DAT_141b5bdc4;
extern "C" const float DAT_141b5be28;
extern "C" const double DAT_141839e68;
extern "C" const double DAT_141b5be38;
extern "C" const float DAT_1420ba7a0;
extern "C" const FloatSetting DAT_1420ba7e0;
extern "C" const FloatSetting DAT_1420ba7f8;
extern "C" const FloatSetting DAT_1420ba810;
extern "C" const FloatSetting DAT_1420ba828;
extern "C" const FloatSetting DAT_1420ba840;
extern "C" const FloatSetting DAT_1420ba858;
extern "C" const clib::NiMatrix3 DAT_1420ced98;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" const InterfaceStrings* DAT_1421a05c8;
extern "C" const UserEvents* DAT_1432048d0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" TESObjectREFR* DAT_143255c68;
extern "C" const clib::NiPoint3 DAT_143255c70;
extern "C" const clib::NiMatrix3 DAT_143255c80;
extern "C" clib::BSFixedString DAT_143255cb0;
extern "C" clib::BSFixedString DAT_143255cb8;
extern "C" clib::BSFixedString DAT_143255cc0;
extern "C" PageTurnState DAT_143255cc8;
extern "C" const float DAT_143275608;
extern "C" const uint32_t DAT_143275610;
extern "C" const clib::BSFixedString DAT_14332fe68;
extern "C" const uint32_t DAT_14333617c;
extern "C" const uint32_t DAT_143336180;
extern "C" const uint32_t DAT_1433363c4;
extern "C" const uint32_t DAT_1433363c8;
namespace {

__forceinline Transition& BookTransition() { return g_strbPageFlipping.transition; }

__forceinline float Mix(float from, float to, float t) { return (to - from) * t + from; }

__forceinline void CloseMenu() { g_pUIMessageQueue->AddMessage((void*)&g_pInterfaceStrings->bookMenu, kHide, nullptr); }

__forceinline void StartTransition(const clib::NiPoint3& from, clib::NiMatrix3 fromRotation, const clib::NiPoint3& to,
                                   clib::NiMatrix3 toRotation, float toCentering, float fromScale, float toScale) {
    Transition& transition = BookTransition();
    transition.from = from;
    NiQuaternion_FromRotation(&transition.fromRotation, &fromRotation);
    transition.to = to;
    NiQuaternion_FromRotation(&transition.toRotation, &toRotation);
    const clib::NiQuaternion& a = transition.fromRotation;
    const clib::NiQuaternion& b = transition.toRotation;
    if (!(b.w * a.w + b.x * a.x + b.y * a.y + b.z * a.z >= 0.0f)) {  // the shorter way round
        clib::NiQuaternion negative;
        transition.toRotation = *NiQuaternion_Conjugate(&transition.toRotation, &negative);
    }
    transition.fromCentering = 0.0f;
    transition.toCentering = toCentering;
    transition.fromScale = fromScale;
    transition.toScale = toScale;
    transition.mode = 0;
    transition.duration = Setting_fBookOpenTime_Interface.value;
    transition.isDone = false;
    transition.startTime = appTimer;
}

// The place in front of the camera where the book is read.
__forceinline clib::NiPoint3 ReadingPosition(const BookMenu* menu) {
    const float width = static_cast<float>(g_BSGraphics_Renderer_Init_07b70_int_33);
    const float height = static_cast<float>(g_BSGraphics_Renderer_Init_07b70_int_34);
    clib::NiPoint3 position = {0.0f, 0.0f, 0.0f};
    clib::NiPoint3 direction = {0.0f, 0.0f, 0.0f};
    const clib::NiPoint2 screenPoint = {Setting_fBookPosWidthPercentage_Interface.value * width, Setting_fBookPosHeightPercentage_Interface.value * height};
    UI3DSceneManager_GetRayFromScreenPoint(UI3DSceneManager_pInstance, &direction, &position, &screenPoint);
    const float distance = (menu->isNote ? Setting_fNoteDistance_Interface.value : Setting_fBookDistance_Interface.value) * width / height;
    position.x += direction.x * distance;
    position.y += direction.y * distance;
    position.z += direction.z * distance;
    return position;
}

__forceinline clib::NiMatrix3 ReadingRotation(const BookMenu* menu) {
    clib::NiMatrix3 rotation = NiMatrix3_IDENTITY;
    const auto* marker = reinterpret_cast<const RotationExtraData*>(menu->bookModel->GetExtraData((long long*)&g_strINV));
    if (!marker)
        return {kFloat_Neg1, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f};
    NiMatrix3_FromEulerAnglesXYZ(&rotation, marker->x * kFloat_0p001, marker->y * kFloat_0p001, marker->z * kFloat_0p001);
    // Tilted around the x axis.
    const __m128 sineCosine = sincosf_a8050(Setting_fBookXRotation_Interface.value * kFloat_0p01745329);
    const float sine = _mm_cvtss_f32(sineCosine);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));
    for (int column = 0; column < 3; ++column) {
        const float y = rotation.entry[1][column];
        const float z = rotation.entry[2][column];
        rotation.entry[1][column] = z * sine + y * cosine;
        rotation.entry[2][column] = z * cosine + y * -sine;
    }
    return rotation;
}

__forceinline void StartOpening(const BookMenu* menu) {
    const clib::NiPoint3 position = ReadingPosition(menu);
    const clib::NiMatrix3 rotation = ReadingRotation(menu);
    StartTransition(g_BookMenu_float_2, g_BookMenu_vector, position, rotation, 1.0f, g_BookMenu_float, 1.0f);
}

__forceinline void StartClosing(BookMenu* menu) {
    const clib::NiTransform& local = menu->bookModel->local;
    StartTransition(local.translate, local.rotate, g_BookMenu_float_2, g_BookMenu_vector, 0.0f, kFloat_1_copy10, g_BookMenu_float);
    menu->closeMenu = true;
}

__forceinline void MoveModel(const BookMenu* menu) {
    Transition& transition = BookTransition();
    LocationRotationInterpolator_GetPercent(&transition);
    if (transition.isDone)
        return;
    const float scaleProgress = LocationRotationInterpolator_GetPercent(&transition);
    menu->bookModel->local.scale = fabsf(Mix(transition.fromScale, transition.toScale, scaleProgress));
    const float turnProgress = LocationRotationInterpolator_GetPercent(&transition);
    clib::NiQuaternion rotation;
    NiQuaternion_Slerp(&rotation, turnProgress, &transition.fromRotation, &transition.toRotation);
    NiQuaternion_ToRotation(&rotation, &menu->bookModel->local.rotate);
    const float progress = LocationRotationInterpolator_GetPercent(&transition);
    clib::NiPoint3 position = {Mix(transition.from.x, transition.to.x, progress), Mix(transition.from.y, transition.to.y, progress),
                               Mix(transition.from.z, transition.to.z, progress)};
    if (!menu->isNote) {
        const clib::NiPoint3& center = menu->bookModel->worldBound.center;
        const clib::NiPoint3& origin = menu->bookModel->local.translate;
        const clib::NiPoint3 offset = {center.x - origin.x, center.y - origin.y, center.z - origin.z};
        const float centeringProgress = LocationRotationInterpolator_GetPercent(&transition);
        const float centering = Mix(transition.fromCentering, transition.toCentering, centeringProgress);
        position.x -= offset.x * centering;
        position.y -= offset.y * centering;
        position.z -= offset.z * centering;
    }
    menu->bookModel->local.translate = position;
}

__forceinline void Update(BookMenu* menu) {
    if (menu->closeMenu && BookTransition().isDone) {
        CloseMenu();
        return;
    }
    if (menu->startAnimating == kOpeningFrame)
        StartOpening(menu);
    if (menu->startAnimating <= kOpeningFrame)
        ++menu->startAnimating;
    else
        MoveModel(menu);
    IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(menu, appTimer_2);
    unsigned long long updateData = 0;
    NiAVObject_Update(menu->bookModel, &updateData);
}

__forceinline bool IsTurningPage(BookMenu* menu) {
    bool isTurning = false;
    static_cast<SimpleAnimationGraphManagerHolder*>(menu)->GetGraphVariableImpl3(&g_strbPageFlipping.isTurning, &isTurning);
    return isTurning;
}

__forceinline void TurnPage(BookMenu* menu, bool forward) {
    if (IsTurningPage(menu))
        return;
    GFxValue hasTurned;
    hasTurned.pObjectInterface = nullptr;
    hasTurned.Type = 0;
    GFxValue pages[1];
    EHVectorConstructorIterator(pages, sizeof(GFxValue), 1, GFxValue_ctor_75550, GFxValue_Release);
    const double count = menu->isNote ? kDouble_1 : kDouble_2;  // a book shows two at a time
    GFxValue_SetNumber(pages, forward ? count : -count);
    auto* movie = static_cast<GFxMovieView*>(menu->book);
    if (movie->vtbl->Invoke(movie, "BookMenu.BookMenuInstance.TurnPage", &hasTurned, pages, 1) && hasTurned.Value[0]) {
        static_cast<SimpleAnimationGraphManagerHolder*>(menu)->NotifyAnimationGraph(forward ? &g_strPageForward : &g_strPageBack);
        if (menu->isNote)
            UIUtils_PlayMenuSound_920a0("ITMNotePageTurn");
    }
    CRT_EHVectorDestructorIterator(pages, sizeof(GFxValue), 1, GFxValue_Release);
    const uint32_t kIsManaged = 0x40;
    if (hasTurned.Type & kIsManaged)
        GFxValue_ObjectInterface_ObjectRelease(hasTurned.pObjectInterface, &hasTurned, reinterpret_cast<void*&>(hasTurned.Value));
}

__forceinline uint32_t Hide(BookMenu* menu) {
    if (!BookTransition().isDone)
        return kHandled;
    if (menu->closeMenu)
        return kPassOn;
    GFxMovieView_Invoke(menu->book, "BookMenu.BookMenuInstance.PrepForClose", nullptr);
    static_cast<SimpleAnimationGraphManagerHolder*>(menu)->NotifyAnimationGraph(&g_strClose);
    StartClosing(menu);
    return kIgnore;
}

__forceinline uint32_t HandleKey(BookMenu* menu, UIMessage* message) {
    const KeyEvent* event = reinterpret_cast<const ScaleformData*>(message->data)->event;
    if (event->type == kKeyDown) {
        const uint32_t key = event->key;
        if (key == kLeft || key == kRight || (menu->isNote && (key == kUp || key == kDown))) {
            TurnPage(menu, key == kRight || key == kDown);
            return kHandled;
        }
    } else if (event->type == kKeyUp && event->key == kShift) {
        return kPassOn;
    }
    return menu->IMenu::ProcessMessage(message);
}

__forceinline void HandleUserEvent(BookMenu* menu, const UIMessage* message) {
    const auto* event = reinterpret_cast<const UserEventData*>(message->data);
    if (!event)
        return;
    const bool isTurning = IsTurningPage(menu);
    const char* name = event->name.data;
    const UserEvents* events = g_pUserEvents;
    if (name == events->nextPage.data || name == events->rightEquip.data) {
        TurnPage(menu, true);
    } else if (name == events->prevPage.data || name == events->leftEquip.data) {
        TurnPage(menu, false);
    } else if (name == events->cancel.data && !isTurning) {
        CloseMenu();
    } else if (name == events->accept.data && BookMenu_spBookREFR && !isTurning && !menu->closeMenu) {
        g_pPlayer->PickUpObject(BookMenu_spBookREFR, 1, false, true);
        CloseMenu();
    }
}

__forceinline void FitViewport(BookMenu* menu) {
    if (!menu->bookInitialized)
        return;
    const auto& part = menu->viewportRect;  // left, right, top and bottom, as parts of the buffer
    const float width = static_cast<float>(g_BookMenu_int_3);
    const float height = static_cast<float>(g_BookMenu_int_4);
    Viewport viewport = {};
    viewport.bufferWidth = g_BookMenu_int_3;
    viewport.bufferHeight = g_BookMenu_int_4;
    viewport.left = width * part.unk00;
    viewport.top = height * part.unk08;
    viewport.width = (part.unk04 - part.unk00) * width;
    viewport.height = (part.unk0C - part.unk08) * height;
    viewport.scale = 1.0f;
    viewport.aspectRatio = 1.0f;
    auto* movie = static_cast<GFxMovieView*>(menu->book);
    movie->vtbl->SetViewport(movie, &viewport);
}

}

// sub_1409063d0  name: BookMenu::ProcessMessage  // src: COMMONLIB (IMenu vtable slot 4 of BookMenu, 0x14196fdb0)
// Runs the book menu: moves the book's model from where it lay to the reader and back, turns its pages, takes the book or
// closes the menu when the player asks for it, and keeps the viewport at the size of the screen.
uint64_t BookMenu::ProcessMessage_1409063d0(UIMessage* message) {
    SKD_FN(1409063d0);
    const int kThisMenu = 1;
    if (!this->bookModel && !sub_14060e990(kThisMenu))
        this->LoadBook();
    if (this->bookModel && message && message->type == kUpdate && !this->bookInitialized)
        this->InitBook();
    if (!this->bookModel)
        return kHandled;
    switch (message->type) {
    case kUpdate:
        Update(this);
        return kHandled;
    case kHide:
        return Hide(this);
    case kScaleformEvent:
        return HandleKey(this, message);
    case kUserEvent:
        HandleUserEvent(this, message);
        return kHandled;
    case kScreenResized:
        FitViewport(this);
        return kHandled;
    default:
        return static_cast<uint32_t>(this->IMenu::ProcessMessage(message));
    }
}
