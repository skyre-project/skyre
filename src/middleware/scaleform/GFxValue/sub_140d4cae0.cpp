// name: GFxMovieRoot::ProcessFocusKey  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.471, 1 matched callees agree; declared void GFxMovieRoot::ProcessFocusKey(GFxEvent::EventType,GFxInputEventsQueue::QueueEntry::KeyEntry const &,GFxMovieRoot::ProcessFocusKeyInfo *))
// A key that can move the focus was pressed. Tab goes to the next character in the order of the tabs, or to the one before it if Shift is
// held. An arrow key goes to the nearest character in its direction; those straight ahead of the one with the focus are preferred.
#include "gfx_bounds.h"
#include "gfx_focus.h"
#include "gfx_keyboard.h"
#include <float.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
constexpr unsigned short kKeyTab = 9;
enum ArrowKey : unsigned short { kLeft = 0x25,
                                 kUp,
                                 kRight,
                                 kDown };

struct KeyEntry {  // GFxInputEventsQueue::QueueEntry::KeyEntry
    enum SpecialKeys : unsigned char { kShift = 1 };  // GFxSpecialKeysState
    unsigned wcharCode;                 // 00
    unsigned short keyCode;             // 04
    unsigned char asciiCode;            // 06
    unsigned char specialKeys;          // 07
    unsigned char keyboard;             // 08
};

struct Tabable {  // GFxASCharacter
    const void** vtbl;  // 00

    __forceinline bool IsFocusAllowed(GFxMovieRoot* root, unsigned controller) {
        return ((bool (*)(Tabable*, GFxMovieRoot*, unsigned))vtbl[0x31])(this, root, controller);
    }
    __forceinline bool IsTabable() { return ((bool (*)(Tabable*))vtbl[0x35])(this); }
    __forceinline bool IsFocusRectEnabled() { return ((bool (*)(Tabable*))vtbl[0x36])(this); }
    __forceinline const gfx::Rect* GetFocusRect(gfx::Rect* result) {
        return ((const gfx::Rect* (*)(Tabable*, gfx::Rect*))vtbl[0x3D])(this, result);
    }
};

struct TabOrder {  // the first part of GFxMovieRoot::FocusGroupDescr
    unsigned char status;               // 00
    char pad01[7];                      // 01
    Tabable** data;                     // 08
    int size;                           // 10
};

struct FocusKeyInfo {  // GFxMovieRoot::ProcessFocusKeyInfo
    TabOrder* tabOrder;                 // 00  of the focus group
    Tabable* focused;                   // 08  the character that gets the focus
    int focusedIndex;                   // 10
    gfx::Rect previousBounds;           // 14
    unsigned short previousKeyCode;     // 24
    unsigned char keyboard;             // 26
    bool isManualFocus;                 // 27
    bool isFocusEnabledIncluded;        // 28

    __forceinline bool CanFocus(Tabable* character, GFxMovieRoot* root) const {
        return (isFocusEnabledIncluded || character->IsTabable()) && character->IsFocusAllowed(root, keyboard);
    }
};
static_assert(offsetof(FocusKeyInfo, previousBounds) == 0x14 && offsetof(FocusKeyInfo, isFocusEnabledIncluded) == 0x28,
              "GFxMovieRoot::ProcessFocusKeyInfo layout");

struct Offset {
    float x;                            // 00
    float y;                            // 04
};
}  // namespace

extern "C" void GFxMovieRoot_InitFocusKeyInfo(GFxMovieRoot* root, FocusKeyInfo* info, const KeyEntry* key, bool isFocusEnabledIncluded,
                                              void* focusGroup);  // InitFocusKeyInfo
extern "C" void* GFxCharacter_GetLevelMatrix(Tabable* character, gfx::Matrix2D* matrix);  // 140d33ca0: GetLevelMatrix
extern "C" void GMatrix2D_EncloseTransform(const gfx::Matrix2D* matrix, gfx::Rect* result, const gfx::Rect* rect);  // 140d035f0: EncloseTransform
extern "C" float crt_floorf(float value);  // 1415a9a50: floorf

static __forceinline float Smaller(float a, float b) { return a < b ? a : b; }
static __forceinline float Larger(float a, float b) { return a > b ? a : b; }
static __forceinline float Middle(float from, float to) { return (to - from) * 0.5f + from; }

static __forceinline gfx::Rect FocusRectOnStage(Tabable* character) {
    gfx::Matrix2D matrix;
    GFxMatrix2D_SetIdentity(&matrix);
    GFxCharacter_GetLevelMatrix(character, &matrix);
    gfx::Rect local;
    const gfx::Rect* rect = character->GetFocusRect(&local);
    gfx::Rect onStage = {};
    GMatrix2D_EncloseTransform(&matrix, &onStage, rect);
    return onStage;
}

// The place in the tab order after this one, or before it. After the last one comes the first one.
static __forceinline int NextIndex(int index, int size, bool isForward) {
    index += isForward ? 1 : -1;
    if (index >= size)
        return 0;
    return index < 0 ? size - 1 : index;
}

static __forceinline void FocusNextTab(GFxMovieRoot* root, const KeyEntry* key, FocusKeyInfo* info, const TabOrder* order, int size) {
    int index = info->focusedIndex;
    info->focusedIndex = -1;
    for (int i = 0; i < size; ++i) {
        if (key->specialKeys & KeyEntry::kShift)
            index = index > 0 ? index - 1 : size - 1;
        else
            index = NextIndex(index, size, true);
        if (order->data[index] && info->CanFocus(order->data[index], root)) {
            info->focusedIndex = index;
            return;
        }
    }
}

// Is the rectangle straight ahead in the direction, at least two pixels wide?
static __forceinline bool IsStraightAhead(ArrowKey direction, const gfx::Rect& from, const gfx::Rect& rect) {
    constexpr float kMinOverlap = 40.0f;
    constexpr float kGap = 1.0f;
    const bool isVertical = direction == kUp || direction == kDown;
    float nearest = FLT_MIN;  // above or left of `from`; retail takes the smallest positive number where it should be the lowest one
    float farthest = FLT_MAX;
    if (direction == kDown)
        nearest = from.bottom + kGap;
    else if (direction == kUp)
        farthest = from.top - kGap;
    else if (direction == kRight)
        nearest = from.right + kGap;
    else
        farthest = from.left - kGap;

    if (isVertical) {
        return rect.bottom >= nearest && farthest >= rect.top && from.right >= rect.left && rect.right >= from.left &&
               (rect.right > from.right ? from.right : rect.right) - Larger(rect.left, from.left) >= kMinOverlap;
    }
    return rect.bottom >= from.top && from.bottom >= rect.top && farthest >= rect.left && rect.right >= nearest &&
           (rect.bottom > from.bottom ? from.bottom : rect.bottom) - Larger(rect.top, from.top) >= kMinOverlap;
}

// The part of a rectangle that lies in the direction.
static __forceinline gfx::Rect PartAhead(ArrowKey direction, const gfx::Rect& from, gfx::Rect rect) {
    switch (direction) {
    case kUp: rect.bottom = Smaller(from.top, rect.bottom); break;
    case kDown: rect.top = Larger(from.bottom, rect.top); break;
    case kLeft: rect.right = Smaller(from.left, rect.right); break;
    case kRight: rect.left = Larger(from.right, rect.left); break;
    }
    return rect;
}

// In pixels: between the facing edges in the direction, between the middles across it.
static __forceinline Offset OffsetTo(ArrowKey direction, const gfx::Rect& from, const gfx::Rect& part) {
    constexpr float kTwipsPerPixel = 20.0f;
    float x, y;
    switch (direction) {
    case kLeft: x = part.right - from.left; break;
    case kRight: x = part.left - from.right; break;
    default: x = Middle(part.left, part.right) - Middle(from.left, from.right); break;
    }
    Offset offset;
    offset.x = crt_floorf(x / kTwipsPerPixel);
    switch (direction) {
    case kUp: y = part.bottom - from.top; break;
    case kDown: y = part.top - from.bottom; break;
    default: y = Middle(part.top, part.bottom) - Middle(from.top, from.bottom); break;
    }
    offset.y = crt_floorf(y / kTwipsPerPixel);
    return offset;
}

static __forceinline int TwipsToPixels(float twips) {
    const float pixels = twips / 20.0f;
    return pixels > 0.0f ? pixels + 0.5 : pixels - 0.5;
}

// Is a rectangle a better goal than the best one so far? If that one is straight ahead, the distance in the direction counts first.
static __forceinline bool IsNearer(ArrowKey direction, const gfx::Rect& from, const gfx::Rect& rect, const gfx::Rect& best,
                                   bool isBestStraightAhead) {
    constexpr int kMinPixels = 4;
    const bool isVertical = direction == kUp || direction == kDown;
    const gfx::Rect part = PartAhead(direction, from, rect);
    if (!(part.right >= part.left) || !(part.bottom >= part.top))
        return false;
    if (TwipsToPixels(isVertical ? part.bottom - part.top : part.right - part.left) < kMinPixels)
        return false;

    const Offset offset = OffsetTo(direction, from, part);
    const Offset bestOffset = OffsetTo(direction, from, PartAhead(direction, from, best));
    const float ahead = isVertical ? offset.y : offset.x;
    if (direction == kUp || direction == kLeft ? ahead > 0.0f : ahead < 0.0f)
        return false;
    if (!isBestStraightAhead)
        return bestOffset.x * bestOffset.x + bestOffset.y * bestOffset.y > offset.x * offset.x + offset.y * offset.y;

    const float across = isVertical ? offset.x : offset.y;
    const float bestAhead = isVertical ? bestOffset.y : bestOffset.x;
    const float bestAcross = isVertical ? bestOffset.x : bestOffset.y;
    return fabsf(bestAhead) > fabsf(ahead) || (ahead == bestAhead && fabsf(bestAcross) > fabsf(across));
}

// A rectangle far away in the direction, to begin the search with.
static __forceinline gfx::Rect FarAway(ArrowKey direction) {
    constexpr float kFar = 2147483648.0f;
    switch (direction) {
    case kUp: return {kFar, -kFar, 0.0f, 0.0f};
    case kDown: return {kFar, kFar, 0.0f, 0.0f};
    case kLeft: return {-kFar, kFar, -kFar, kFar};
    default: return {kFar, kFar, kFar, kFar};
    }
}

static __forceinline void FocusNearest(GFxMovieRoot* root, ArrowKey direction, FocusKeyInfo* info, const TabOrder* order, int size,
                                       const gfx::Rect& from) {
    int index = info->focusedIndex;
    gfx::Rect best = FarAway(direction);
    bool isBestStraightAhead = false;
    for (int i = 0; i < size - 1; ++i) {
        index = NextIndex(index, size, direction == kDown || direction == kRight);
        Tabable* character = order->data[index];
        if (character)
            gfx::AddLocalReference(character);
        if (info->CanFocus(character, root)) {
            const gfx::Rect rect = FocusRectOnStage(character);
            const bool isStraightAhead = IsStraightAhead(direction, from, rect);
            const bool isFirstStraightAhead = isStraightAhead && !isBestStraightAhead;
            if (isFirstStraightAhead ||
                (isStraightAhead == isBestStraightAhead && IsNearer(direction, from, rect, best, isBestStraightAhead))) {
                isBestStraightAhead = isStraightAhead;
                best = rect;
                info->focusedIndex = index;
            }
        }
        gfx::ReleaseLocal(character);
    }
}

// Where the search with an arrow key begins. As long as the same key is pressed again and again, the way goes straight on from where it
// began, even if some of the characters on it are a bit to the side.
static __forceinline gfx::Rect StartOfArrow(ArrowKey direction, FocusKeyInfo* info) {
    gfx::Rect from = FocusRectOnStage(info->focused);
    if (info->previousKeyCode != direction) {
        info->previousBounds = from;
        info->previousKeyCode = direction;
    } else if (direction == kUp || direction == kDown) {
        from.left = info->previousBounds.left;
        from.right = info->previousBounds.right;
    } else {
        from.top = info->previousBounds.top;
        from.bottom = info->previousBounds.bottom;
    }
    return from;
}

extern "C" void sub_140d4cae0(GFxMovieRoot* self, int event, const KeyEntry* key, FocusKeyInfo* info) {
    constexpr size_t kFlags = 0x25E0;
    constexpr unsigned kIsDirty = 0x400;
    constexpr int kStageFocusRectShift = 24;  // two bits: not set, 0 or 1
    if (event != gfx::kEventKeyDown)
        return;
    const unsigned short keyCode = key->keyCode;
    const bool isTab = keyCode == kKeyTab;
    if (!isTab) {
        if (!gfx::FocusGroupOf(self, key->keyboard).isFocusRectShown && !info->isManualFocus)
            return;
        if (keyCode < kLeft || keyCode > kDown)
            return;
    }

    GFxMovieRoot_InitFocusKeyInfo(self, info, key, false, nullptr);
    const TabOrder* order = info->tabOrder;
    const int size = order->size;
    unsigned* flags = (unsigned*)((char*)self + kFlags);
    if (isTab) {
        FocusNextTab(self, key, info, order, size);
        *flags |= kIsDirty;
    } else if (info->focused && (info->focused->IsFocusRectEnabled() || (*flags >> kStageFocusRectShift & 3) == 1)) {
        const auto direction = (ArrowKey)keyCode;
        const gfx::Rect from = StartOfArrow(direction, info);
        *flags |= kIsDirty;
        FocusNearest(self, direction, info, order, size, from);
    }

    const int index = info->focusedIndex;
    Tabable* const* newFocused = index >= 0 && index < size ? &order->data[index] : nullptr;
    if (newFocused && *newFocused)
        gfx::AddLocalReference(*newFocused);
    if (info->focused)
        gfx::ReleaseLocal(info->focused);
    info->focused = newFocused ? *newFocused : nullptr;
}
