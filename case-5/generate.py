from pathlib import Path
title = "Университет «Синергия»"
description = "Университет «Синергия» предлагает программы среднего профессионального, высшего и дополнительного образования."
url = "https://synergy.ru/"
heading = f"<h1>{title}</h1>"
paragraph = f"<p>{description}</p>"
link = f'<a href="{url}">Сайт университета</a>'
html = f"""<!DOCTYPE html>
<html lang="ru">
<head>
    <meta charset="UTF-8">
    <title>{title}</title>
<link rel="stylesheet" href="style.css">
</head>
<body>
    {heading}
    {paragraph} 
    {link}
 <p style="font-family: Arial, sans-serif;">Arial — Университет «Синергия»</p> 
 <p style="font-family: Georgia, serif;">Georgia — Университет «Синергия»</p>
 <p style="font-family: 'Courier New', monospace;">Courier New — Университет «Синергия»</p>
 <p style="font-family: Verdana, sans-serif;">Verdana — Университет «Синергия»</p>
 <p style="font-family: 'Times New Roman', serif;">Times New Roman — Университет «Синергия»</p>
</body>
</html>
"""
Path("index.html").write_text(html, encoding="utf-8")