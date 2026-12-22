def batch_generator(iterable, size):
    """Ленивый генератор, разбивающий список на подсписки заданного размера."""
    # Проходим по списку с шагом size
    for i in range(0, len(iterable), size):
        # Возвращаем срез от i до i+size 
        yield iterable[i:i + size]

# Пример использования
data = [1, 2, 3, 4, 5, 6, 7]
for batch in batch_generator(data, 3):
    print(batch)