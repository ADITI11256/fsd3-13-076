function Book({ book }) {
  return (
    <div className="max-w-sm mx-auto bg-white p-6 rounded-xl shadow-lg border border-gray-200 hover:shadow-2xl hover:scale-105 transition duration-300">
      <h2 className="text-2xl font-bold text-blue-700 mb-3">{book.title}</h2>

      <p className="text-gray-600 text-base mb-2">
        <span className="font-semibold text-gray-800">Author:</span>{" "}
        {book.author}
      </p>

      <p className="text-green-600 font-bold text-lg mb-2">
        Price: ₹{book.price.toFixed(2)}
      </p>

      <p className="text-yellow-500 font-semibold mb-4">
        ⭐ Rating: {book.rating}
      </p>

      <button className="w-full bg-blue-600 text-white font-semibold py-2 px-4 rounded-lg hover:bg-blue-800 transition duration-300">
        Buy Now
      </button>
    </div>
  );
}

export default Book;
