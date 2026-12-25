// ui_slots.h -- the virtual functions of the Creations menu's interface classes that other classes call, with their parameters
// (the classes' own headers have no signatures). src: GUESS (confidence: high) (what the calls pass and the functions in the slots do)
#pragma once

struct MarketplaceCategory;
struct UI_element;
struct UI_ScrollingList;
struct UI_listEntry;

namespace ui {

struct ElementSlots {                             // UI_element and everything derived from it
    virtual void Destroy(bool freeMemory);        // 0
    virtual void Clear();                         // 1
    virtual void Draw();                          // 2
    virtual void Update(float seconds);           // 3
    virtual bool HitTest(const float* point, void* hit);  // 4
    virtual void Show(bool shown);                // 5
    virtual void Enable(bool enabled);            // 6
    virtual void MoveCenterTo(float x, float y);  // 7
    virtual void SetRect(const float* rect);      // 8
    virtual void SetParent(UI_element* parent);   // 9
    virtual void SetView(void* view);             // A
    virtual float Width();                        // B
    virtual float Height();                       // C
    virtual void RemoveChild(UI_element* child);  // D
};

struct ListSlots : ElementSlots {                 // UI_ScrollingList
    virtual bool Shows(const MarketplaceCategory* category);  // E
    virtual void unkF();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void Select(int item);                // 17
    virtual void SetFocus(bool focused);          // 18
};

template <class Element> __forceinline ElementSlots* Slots(Element* element) { return (ElementSlots*)element; }
__forceinline ListSlots* Slots(UI_ScrollingList* list) { return (ListSlots*)list; }

}  // namespace ui
