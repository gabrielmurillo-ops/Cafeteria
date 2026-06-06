//
// Created by utec_alumno on 5/06/2026.
//

#ifndef IMPRESORAS_BUILDER_H
#define IMPRESORAS_BUILDER_H
#include <utility>

template<class T>
class Builder {
    T value_;
public:
    template<class Field,class ValueType>
    //Builder Lvalue
    Builder& set(Field T::* field, ValueType&& value)& {
        value_.*field = std::forward<ValueType>(value);
        return *this;
    }
    //Builder Rvalue
    template<class Field, class ValueType>
    Builder&& set(Field T::* field, ValueType&& value) &&{
        value_.*field = std::forward<ValueType>(value);
        return std::move(*this);
    }
    T build() {
        return std::move(value_);
    }

};
#endif //IMPRESORAS_BUILDER_H