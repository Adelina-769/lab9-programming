text = "Python это круто. Python прост. Python мощен!"
# Очистка и разбиение 
# text.lower() — переводит весь текст в нижний регистр 
# .replace(".", "") — заменяет все точки на пустую строку (удаляет точки)
# .split() — разбивает строку по пробелам на список слов
words = text.lower().replace(".", "").split()

# Через словарь (Dict Comprehension)
# Здесь создается словарь, где ключ — слово, а значение — сколько раз оно встречается
word_freq = {word: words.count(word) for word in set(words)}

# Или через обычный цикл
# word_freq = {}
# for word in words:
#   word_freq[wod] = word_freq.get(word, 0) + 1

# Поиск максимума
most_common = max(word_freq, key=word_freq.get)
print(f"Словарь частот: {word_freq}")
print(f"Самое частое: {most_common} ({word_freq[most_common]} раз)")