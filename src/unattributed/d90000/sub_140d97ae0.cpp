// name: GFxEditTextCharacter::PropagateMouseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 6 matched callees agree; declared void GFxEditTextCharacter::PropagateMouseEvent(GFxEventId const &))
// Lets a text field react to the mouse: shows links as pressed or hovered, selects text if the field is editable, and then
// passes the event on.
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

struct TextField;
struct EventId;

struct Point {
    float x, y;
};
struct TextRange {
    long long index;                    // 00  the first character
    long long length;                   // 08
};

struct TextFieldVtbl {
    void* unk000[4];
    bool (*IsInteractive)(TextField* self);  // 020
    void* unk028[16];
    struct MovieRoot* (*GetMovieRoot)(TextField* self);  // 0A8
    void* unk0B0[10];
    void (*PassOn)(TextField* self, const EventId* event);  // 100
    void* unk108[54];
    unsigned int (*GetCursorType)(TextField* self);  // 2B8
};
static_assert(offsetof(TextFieldVtbl, PassOn) == 0x100 && offsetof(TextFieldVtbl, GetCursorType) == 0x2B8, "vtable layout");

struct EditorKit {  // GFxTextEditorKit
    char unk00[0x88];
    unsigned char flags;  // 88
};
struct StyledText {
    char unk00[0x40];
    unsigned char flags;  // 40
};
struct TextDocument {
    char unk000[0x10];
    StyledText* text;  // 010
    char unk018[0x168];
    EditorKit* editorKit;  // 180  null in a field that is only read
};

const unsigned int kMaxMice = 4;

struct Link {
    TextRange range;  // 00
    char unk10[0x10];
};
struct LinkStyles {
    void* styleSheet;                   // 00
    const Link* links;                  // 08
    unsigned int linkCount;             // 10
    char unk14[0xC];
    struct {
        unsigned int hovered;  // number of the link, from 1
        unsigned int unk04;
    } mice[kMaxMice];  // 20
};
static_assert(sizeof(Link) == 0x20 && offsetof(LinkStyles, mice) == 0x20, "LinkStyles layout");

struct TextField {  // GFxEditTextCharacter
    const TextFieldVtbl* vtbl;          // 000
    int refCount;                       // 008
    char unk00C[0x10C];
    TextDocument* document;  // 118
    char unk120[0x40];
    unsigned short flags;  // 160
    char unk162[0xE];
    const LinkStyles* linkStyles;  // 170
};
static_assert(offsetof(TextField, document) == 0x118 && offsetof(TextField, linkStyles) == 0x170, "TextField layout");
enum TextFieldFlags { kHtml = 2,
                      kMouseOverLink = 0x20 };

struct WeakProxy {  // GWeakPtrProxy
    int refCount;                       // 00
    TextField* object;                  // 08  null once the object is gone
};
struct MouseState {
    WeakProxy* topmost;  // 00  what the mouse is over
    char unk08[0x10];
    unsigned int buttons;  // 18  one bit each
    char unk1C[4];
    Point position;  // 20
    char unk28[8];
};
struct MovieRoot {  // GFxMovieRoot
    char unk000[0x9A8];
    MouseState mice[kMaxMice];  // 9A8
};
static_assert(sizeof(MouseState) == 0x30 && offsetof(MouseState, position) == 0x20, "MouseState layout");

struct EventId {  // GFxEventId
    unsigned int id;  // 00
    char unk04[7];
    signed char mouseIndex;  // 0B
};
enum Event { kMouseMove = 0x08,
             kMouseDown = 0x10,
             kMouseUp = 0x20 };

enum LinkEvent { kPress,
                 kRelease,
                 kRollOver,
                 kRollOut };  // GFxEditTextCharacter::LinkEvent

struct Matrix {  // GMatrix2D
    float m[6];
};

struct MemoryHeap {  // GMemoryHeap
    void* const* vtbl;
};

extern "C" MemoryHeap* DAT_143275ae0;  // the global heap
extern "C" void GRefCountNTSImpl_Release(TextField* object);  // 140cf3270: GRefCountBaseNTS::Release
extern "C" void GFxMatrix2D_SetIdentity(Matrix* matrix);  // 140d03aa0: GMatrix2D::SetIdentity
extern "C" void GMatrix2D_TransformByInverse(const Matrix* matrix, Point* result, const Point* point);  // 140d03ee0: applies the inverse of the matrix
extern "C" void GFxASCharacter_DoMouseDrag(TextField* self);  // 140d321a0: GFxASCharacter::DoMouseDrag
extern "C" void GFxCharacter_GetWorldMatrix_35960(TextField* self, Matrix* result);  // 140d35960: the matrix from the field to the screen
extern "C" void GFxMovieRoot_ChangeMouseCursorType(MovieRoot* self, unsigned int mouseIndex, unsigned int cursorType);  // 140d44cc0: GFxMovieRoot::ChangeMouseCursorType
extern "C" char GFxASCharacter_ModifyOptimizedPlayListLocal(TextField* self, MovieRoot* root);  // 140d8be70: gives the field the focus, if it may have it
extern "C" void GFxEditTextCharacter_ChangeUrlFormat(TextField* self, LinkEvent event, int mouseIndex, const TextRange* range);  // 140d8f2f0: GFxEditTextCharacter::ChangeUrlFormat
extern "C" bool GFxEditTextCharacter_IsUrlUnderMouseCursor(TextField* self, unsigned int mouseIndex, Point* point, TextRange* range);  // 140d94f20: GFxEditTextCharacter::IsUrlUnderMouseCursor
extern "C" void GFxTextEditorKit_OnMouseDown(EditorKit* self, float x, float y, unsigned int buttons);  // 140e52cb0: GFxTextEditorKit::OnMouseDown
extern "C" void sub_140e53010(EditorKit* self, float x, float y);  // and OnMouseMove
extern "C" void sub_140e530f0(EditorKit* self, float x, float y, unsigned int buttons);  // and OnMouseUp

static __forceinline bool HasLinkStyles(const TextField* self) { return self->linkStyles && self->linkStyles->styleSheet; }

static __forceinline bool CanHaveLinks(const TextField* self) { return (self->flags & kHtml) && (self->document->text->flags & 1); }

// Returns what the mouse is over, with a reference for the caller; forgets it if it is gone.
static __forceinline TextField* TakeTopmost(MouseState* mouse) {
    const int kFree = 12;  // virtual slot

    WeakProxy* proxy = mouse->topmost;
    if (!proxy)
        return nullptr;
    TextField* object = proxy->object;
    if (object) {
        ++*(volatile int*)&object->refCount;  // for a temporary pointer, which goes away at once
        ++*(volatile int*)&object->refCount;
        GRefCountNTSImpl_Release(object);
        return object;
    }
    if (--proxy->refCount == 0)
        ((void (*)(MemoryHeap*, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, proxy);  // class: GUESS (confidence: medium) (read, not recorded)
    mouse->topmost = nullptr;
    return nullptr;
}

static __forceinline Point PositionInField(TextField* self, const MouseState* mouse) {
    Matrix matrix;
    GFxMatrix2D_SetIdentity(&matrix);
    GFxCharacter_GetWorldMatrix_35960(self, &matrix);
    const Point position = mouse->position;
    Point result;
    GMatrix2D_TransformByInverse(&matrix, &result, &position);
    return result;
}

static __forceinline void OnMouseDown(TextField* self, MovieRoot* root, const MouseState* mouse, int mouseIndex) {
    if (HasLinkStyles(self) && CanHaveLinks(self)) {
        TextRange link = {0, 0};
        if (GFxEditTextCharacter_IsUrlUnderMouseCursor(self, mouseIndex, nullptr, &link) && HasLinkStyles(self) && (mouse->buttons & 1))
            GFxEditTextCharacter_ChangeUrlFormat(self, kPress, mouseIndex, &link);
    }
    if (self->document->editorKit) {
        const Point position = PositionInField(self, mouse);
        GFxTextEditorKit_OnMouseDown(self->document->editorKit, position.x, position.y, mouse->buttons);
        GFxASCharacter_ModifyOptimizedPlayListLocal(self, root);
    }
}

static __forceinline void OnMouseUp(TextField* self, MovieRoot* root, const MouseState* mouse, int mouseIndex) {
    if (HasLinkStyles(self) && CanHaveLinks(self)) {
        TextRange link = {0, 0};
        if (GFxEditTextCharacter_IsUrlUnderMouseCursor(self, mouseIndex, nullptr, &link) && HasLinkStyles(self) && !(mouse->buttons & 1))
            GFxEditTextCharacter_ChangeUrlFormat(self, kRelease, mouseIndex, &link);
        GFxEditTextCharacter_ChangeUrlFormat(self, kRelease, mouseIndex, nullptr);
    }
    if (self->document->editorKit) {
        const Point position = PositionInField(self, mouse);
        sub_140e530f0(self->document->editorKit, position.x, position.y, mouse->buttons);
        GFxASCharacter_ModifyOptimizedPlayListLocal(self, root);
    }
}

// Has the mouse gone to this link from somewhere else?
static __forceinline bool IsOtherLink(const LinkStyles* styles, const TextRange& range, int mouseIndex) {
    if (!styles)
        return false;
    for (unsigned int i = 0; i < styles->linkCount; ++i) {
        const TextRange& link = styles->links[i].range;
        const bool overlaps = range.index + range.length > link.index && link.index - 1 + link.length >= range.index;
        if (overlaps && styles->mice[mouseIndex].hovered != i + 1)
            return true;
    }
    return false;
}

static __forceinline void SetMouseOverLink(TextField* self, bool isOver) {
    self->flags = isOver ? self->flags | kMouseOverLink : self->flags & ~kMouseOverLink;
}

static __forceinline void OnMouseMove(TextField* self, MovieRoot* root, const MouseState* mouse, int mouseIndex) {
    if (self->document->editorKit) {
        const Point position = PositionInField(self, mouse);
        sub_140e53010(self->document->editorKit, position.x, position.y);
    }

    if (CanHaveLinks(self)) {
        bool isOver;
        if (HasLinkStyles(self)) {
            TextRange link = {0, 0};
            isOver = GFxEditTextCharacter_IsUrlUnderMouseCursor(self, mouseIndex, nullptr, &link);
            if (isOver) {
                if (IsOtherLink(self->linkStyles, link, mouseIndex)) {
                    GFxEditTextCharacter_ChangeUrlFormat(self, kRelease, mouseIndex, nullptr);
                    GFxEditTextCharacter_ChangeUrlFormat(self, kRollOut, mouseIndex, nullptr);
                }
                GFxEditTextCharacter_ChangeUrlFormat(self, (mouse->buttons & 1) ? kPress : kRollOver, mouseIndex, &link);
            } else {
                GFxEditTextCharacter_ChangeUrlFormat(self, kRelease, mouseIndex, nullptr);
                GFxEditTextCharacter_ChangeUrlFormat(self, kRollOut, mouseIndex, nullptr);
            }
        } else {
            isOver = GFxEditTextCharacter_IsUrlUnderMouseCursor(self, mouseIndex, nullptr, nullptr);
        }
        SetMouseOverLink(self, isOver);
    } else if (self->flags & kMouseOverLink) {
        GFxEditTextCharacter_ChangeUrlFormat(self, kRollOut, mouseIndex, nullptr);
        SetMouseOverLink(self, false);
    } else {
        return;
    }
    GFxMovieRoot_ChangeMouseCursorType(root, mouseIndex, self->vtbl->GetCursorType(self));
}

extern "C" void sub_140d97ae0(TextField* self, const EventId* event) {
    const unsigned char kFollowsMouseOutside = 0x20;

    MovieRoot* root = self->vtbl->GetMovieRoot(self);
    if (!root)
        return;
    if (event->id == kMouseMove)
        GFxASCharacter_DoMouseDrag(self);

    const int mouseIndex = event->mouseIndex;
    MouseState* mouse = (unsigned int)mouseIndex < kMaxMice ? &root->mice[mouseIndex] : nullptr;
    TextField* topmost = TakeTopmost(mouse);
    bool isForField = true;
    if (topmost != self) {
        if (HasLinkStyles(self) && CanHaveLinks(self)) {
            GFxEditTextCharacter_ChangeUrlFormat(self, kRelease, mouseIndex, nullptr);
            GFxEditTextCharacter_ChangeUrlFormat(self, kRollOut, mouseIndex, nullptr);
        }
        const EditorKit* editorKit = self->document->editorKit;
        isForField = editorKit && (editorKit->flags & kFollowsMouseOutside);
    }

    const bool passOn = !isForField || self->vtbl->IsInteractive(self);
    if (isForField && passOn) {
        if (event->id == kMouseMove)
            OnMouseMove(self, root, mouse, mouseIndex);
        else if (event->id == kMouseDown)
            OnMouseDown(self, root, mouse, mouseIndex);
        else if (event->id == kMouseUp)
            OnMouseUp(self, root, mouse, mouseIndex);
    }
    if (passOn)
        self->vtbl->PassOn(self, event);
    if (topmost)
        GRefCountNTSImpl_Release(topmost);
}
